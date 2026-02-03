# Student Course Registration System

## Project Overview
This project is a simple **Student Course Registration System** that manages:
- Students
- Courses
- Enrollments (student registrations in courses)

The project is intentionally split into 3 independent parts:
1. **C++ Console Application (Memory-based)**: Uses `std::vector` for in-memory storage.
2. **MySQL Database Design**: Schema and sample data scripts (no connection from the C++ app).
3. **Documentation + Git workflow guidance**.

---

## Folder Structure
```
src/
  Student.h / Student.cpp
  Course.h / Course.cpp
  Enrollment.h / Enrollment.cpp
  StudentManager.h / StudentManager.cpp
  CourseManager.h / CourseManager.cpp
  EnrollmentManager.h / EnrollmentManager.cpp
  InputHelper.h / InputHelper.cpp
  ConsoleViews.h / ConsoleViews.cpp
  main.cpp

database/
  schema.sql
  sample_data.sql

docs/
  functional-requirements.md
```

---

## Part 1: C++ Console App (Memory-based)

### Entities
- Student: (ID, Name, Email)
- Course: (ID, Title, Duration)
- Enrollment: (EnrollmentID, StudentID, CourseID, Date)

### Features (Menu-driven)
- Add Student
- Add Course
- Register a student in a course
- Display all Students / Courses / Enrollments

### Notes
- Storage uses `std::vector` only.
- No GUI.
- No database connection.
- Enforces basic validation:
  - Student IDs must be unique
  - Student emails must be unique
  - Course IDs must be unique
  - Course duration must be > 0
  - Enrollment IDs must be unique
  - A student cannot be enrolled in the same course twice

---

## How to Build and Run (C++)

### Option A: g++ (MinGW on Windows)
From the project root:
```bash
g++ -std=c++17 -Isrc src/*.cpp -o course_registration_app
./course_registration_app
```

### Option B: Visual Studio
1. Create a new **Console App** project.
2. Add all files inside `src/` to the project.
3. Build and run.

---

## Part 2: MySQL Database

### Database Name
`course_registration_db`

### Tables
- `students`
  - `student_id` (PK)
  - `name` (NOT NULL)
  - `email` (NOT NULL, UNIQUE)

- `courses`
  - `course_id` (PK)
  - `title` (NOT NULL)
  - `duration_hours` (NOT NULL, CHECK > 0)

- `enrollments`
  - `enrollment_id` (PK)
  - `student_id` (FK -> students.student_id)
  - `course_id` (FK -> courses.course_id)
  - `enrollment_date` (NOT NULL)
  - UNIQUE(student_id, course_id)

### Running the SQL
Run in this order:
1. `database/schema.sql`
2. `database/sample_data.sql`

Example:
```sql
SOURCE path/to/schema.sql;
SOURCE path/to/sample_data.sql;
```

### CRUD-only User
`schema.sql` creates:
- User: `crud_user`@`localhost`
- Permissions: SELECT, INSERT, UPDATE, DELETE on `course_registration_db`

Change the password before using in real environments.

---

## Part 3: Git Workflow (Commands)

### Initialize Git
```bash
git init
git add .
git commit -m "chore: initial project structure and baseline files"
```

### Create Feature Branches
```bash
git checkout -b feature-student
git checkout -b feature-course
git checkout -b feature-enrollment
```

### Professional Commit Examples
On `feature-student`:
```bash
git add src/Student.h src/Student.cpp src/StudentManager.h src/StudentManager.cpp
git commit -m "feat(student): add Student entity and student manager"
```

On `feature-course`:
```bash
git add src/Course.h src/Course.cpp src/CourseManager.h src/CourseManager.cpp
git commit -m "feat(course): add Course entity and course manager"
```

On `feature-enrollment`:
```bash
git add src/Enrollment.h src/Enrollment.cpp src/EnrollmentManager.h src/EnrollmentManager.cpp
git commit -m "feat(enrollment): add Enrollment entity and enrollment manager"
```

### Merge Branches into Main
```bash
git checkout main
git merge feature-student
git merge feature-course
git merge feature-enrollment
```

---

## Status
All three parts are delivered:
- C++ memory-based console application
- MySQL schema + sample data + CRUD-only user
- Documentation + Git workflow guidance
