USE course_registration_db;

-- Sample students (5)
INSERT INTO students (student_id, name, email) VALUES
(1, 'Ahmed Hassan', 'ahmed.hassan@example.com'),
(2, 'Mariam Ali', 'mariam.ali@example.com'),
(3, 'Omar Salah', 'omar.salah@example.com'),
(4, 'Nour Ibrahim', 'nour.ibrahim@example.com'),
(5, 'Youssef Mahmoud', 'youssef.mahmoud@example.com');

-- Sample courses (5)
INSERT INTO courses (course_id, title, duration_hours) VALUES
(101, 'Introduction to Programming', 40),
(102, 'Database Fundamentals', 30),
(103, 'Data Structures', 45),
(104, 'Software Engineering Basics', 35),
(105, 'Web Development Essentials', 50);

-- Sample enrollments (5)
INSERT INTO enrollments (enrollment_id, student_id, course_id, enrollment_date) VALUES
(1001, 1, 101, '2026-01-10'),
(1002, 2, 102, '2026-01-12'),
(1003, 3, 103, '2026-01-15'),
(1004, 4, 104, '2026-01-18'),
(1005, 5, 105, '2026-01-20');
