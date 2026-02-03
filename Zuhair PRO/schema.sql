-- Database
CREATE DATABASE IF NOT EXISTS course_registration_db;
USE course_registration_db;

-- Students table
CREATE TABLE IF NOT EXISTS students (
    student_id INT NOT NULL,
    name VARCHAR(100) NOT NULL,
    email VARCHAR(150) NOT NULL,
    CONSTRAINT pk_students PRIMARY KEY (student_id),
    CONSTRAINT uq_students_email UNIQUE (email)
);

-- Courses table
CREATE TABLE IF NOT EXISTS courses (
    course_id INT NOT NULL,
    title VARCHAR(150) NOT NULL,
    duration_hours INT NOT NULL,
    CONSTRAINT pk_courses PRIMARY KEY (course_id),
    CONSTRAINT chk_courses_duration CHECK (duration_hours > 0)
);

-- Enrollments table
CREATE TABLE IF NOT EXISTS enrollments (
    enrollment_id INT NOT NULL,
    student_id INT NOT NULL,
    course_id INT NOT NULL,
    enrollment_date DATE NOT NULL,
    CONSTRAINT pk_enrollments PRIMARY KEY (enrollment_id),
    CONSTRAINT fk_enrollments_students FOREIGN KEY (student_id)
        REFERENCES students(student_id)
        ON UPDATE CASCADE
        ON DELETE RESTRICT,
    CONSTRAINT fk_enrollments_courses FOREIGN KEY (course_id)
        REFERENCES courses(course_id)
        ON UPDATE CASCADE
        ON DELETE RESTRICT,
    CONSTRAINT uq_enrollments_student_course UNIQUE (student_id, course_id)
);

-- Create CRUD-only user (adjust password before running in production)
CREATE USER IF NOT EXISTS 'crud_user'@'localhost' IDENTIFIED BY 'StrongPassword_ChangeMe123!';
GRANT SELECT, INSERT, UPDATE, DELETE ON course_registration_db.* TO 'crud_user'@'localhost';
FLUSH PRIVILEGES;
