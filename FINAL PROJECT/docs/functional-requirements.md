# Functional Requirements - Student Course Registration System

## 1. Students Management
- The system shall allow the user to add a new student.
- Each student shall have:
  - Student ID (unique)
  - Name (required)
  - Email (required, unique)
- The system shall allow listing all students.

## 2. Courses Management
- The system shall allow the user to add a new course.
- Each course shall have:
  - Course ID (unique)
  - Title (required)
  - Duration in hours (required, must be > 0)
- The system shall allow listing all courses.

## 3. Enrollment Management
- The system shall allow registering (enrolling) a student into a course.
- Each enrollment shall have:
  - Enrollment ID (unique)
  - Student ID (must exist)
  - Course ID (must exist)
  - Date (required)
- A student shall not be enrolled in the same course more than once.
- The system shall allow listing all enrollments.

## 4. Non-Functional Constraints
- The console application shall store data in memory only using `std::vector`.
- The console application shall not connect to the database directly.
- The codebase shall be split into header (`.h`) and source (`.cpp`) files.
- The design shall follow encapsulation and clean naming conventions.
