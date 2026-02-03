#include "ConsoleViews.h"
#include "InputHelper.h"
#include <iostream>

namespace
{
    void PrintMenu()
    {
        std::cout << "\n=== Student Course Registration System ===\n";
        std::cout << "1) Add Student\n";
        std::cout << "2) Add Course\n";
        std::cout << "3) Register Student in Course\n";
        std::cout << "4) Display All Students\n";
        std::cout << "5) Display All Courses\n";
        std::cout << "6) Display All Enrollments\n";
        std::cout << "0) Exit\n";
    }

    void AddStudentFlow(StudentManager& studentManager)
    {
        int id = InputHelper::ReadInt("Enter Student ID (integer): ");
        std::string name = InputHelper::ReadNonEmptyLine("Enter Student Name: ");
        std::string email = InputHelper::ReadNonEmptyLine("Enter Student Email: ");

        if (!studentManager.AddStudent(id, name, email))
        {
            std::cout << "Failed to add student. ID may already exist or email may already exist.\n";
            return;
        }

        std::cout << "Student added successfully.\n";
    }

    void AddCourseFlow(CourseManager& courseManager)
    {
        int id = InputHelper::ReadInt("Enter Course ID (integer): ");
        std::string title = InputHelper::ReadNonEmptyLine("Enter Course Title: ");
        int durationHours = InputHelper::ReadInt("Enter Course Duration (hours): ");

        if (!courseManager.AddCourse(id, title, durationHours))
        {
            std::cout << "Failed to add course. ID may already exist or duration must be > 0.\n";
            return;
        }

        std::cout << "Course added successfully.\n";
    }

    void RegisterEnrollmentFlow(EnrollmentManager& enrollmentManager,
                                const StudentManager& studentManager,
                                const CourseManager& courseManager)
    {
        int enrollmentId = InputHelper::ReadInt("Enter Enrollment ID (integer): ");
        int studentId = InputHelper::ReadInt("Enter Student ID: ");
        int courseId = InputHelper::ReadInt("Enter Course ID: ");
        std::string date = InputHelper::ReadNonEmptyLine("Enter Date (YYYY-MM-DD): ");

        if (studentManager.FindStudentById(studentId) == nullptr)
        {
            std::cout << "Cannot register enrollment: Student ID not found.\n";
            return;
        }

        if (courseManager.FindCourseById(courseId) == nullptr)
        {
            std::cout << "Cannot register enrollment: Course ID not found.\n";
            return;
        }

        if (!enrollmentManager.RegisterEnrollment(enrollmentId, studentId, courseId, date))
        {
            std::cout << "Failed to register enrollment. EnrollmentID may exist or student is already enrolled in this course.\n";
            return;
        }

        std::cout << "Enrollment registered successfully.\n";
    }
}

int main()
{
    StudentManager studentManager;
    CourseManager courseManager;
    EnrollmentManager enrollmentManager;

    while (true)
    {
        PrintMenu();
        int choice = InputHelper::ReadInt("Select an option: ");

        switch (choice)
        {
        case 1:
            AddStudentFlow(studentManager);
            break;
        case 2:
            AddCourseFlow(courseManager);
            break;
        case 3:
            RegisterEnrollmentFlow(enrollmentManager, studentManager, courseManager);
            break;
        case 4:
            ConsoleViews::PrintStudents(studentManager);
            break;
        case 5:
            ConsoleViews::PrintCourses(courseManager);
            break;
        case 6:
            ConsoleViews::PrintEnrollments(enrollmentManager, studentManager, courseManager);
            break;
        case 0:
            std::cout << "Goodbye!\n";
            return 0;
        default:
            std::cout << "Invalid option. Please try again.\n";
            break;
        }
    }
}
