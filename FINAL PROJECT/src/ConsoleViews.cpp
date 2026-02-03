#include "ConsoleViews.h"
#include <iostream>

namespace
{
    const char* SafeText(const std::string& value)
    {
        return value.empty() ? "-" : value.c_str();
    }
}

namespace ConsoleViews
{
    void PrintStudents(const StudentManager& studentManager)
    {
        const auto& students = studentManager.GetAllStudents();
        if (students.empty())
        {
            std::cout << "No students found.\n";
            return;
        }

        std::cout << "Students:\n";
        for (const auto& s : students)
        {
            std::cout << "ID: " << s.GetId()
                      << " | Name: " << SafeText(s.GetName())
                      << " | Email: " << SafeText(s.GetEmail())
                      << "\n";
        }
    }

    void PrintCourses(const CourseManager& courseManager)
    {
        const auto& courses = courseManager.GetAllCourses();
        if (courses.empty())
        {
            std::cout << "No courses found.\n";
            return;
        }

        std::cout << "Courses:\n";
        for (const auto& c : courses)
        {
            std::cout << "ID: " << c.GetId()
                      << " | Title: " << SafeText(c.GetTitle())
                      << " | Duration (hours): " << c.GetDurationHours()
                      << "\n";
        }
    }

    void PrintEnrollments(const EnrollmentManager& enrollmentManager,
                          const StudentManager& studentManager,
                          const CourseManager& courseManager)
    {
        const auto& enrollments = enrollmentManager.GetAllEnrollments();
        if (enrollments.empty())
        {
            std::cout << "No enrollments found.\n";
            return;
        }

        std::cout << "Enrollments:\n";
        for (const auto& e : enrollments)
        {
            const Student* student = studentManager.FindStudentById(e.GetStudentId());
            const Course* course = courseManager.FindCourseById(e.GetCourseId());

            std::cout << "EnrollmentID: " << e.GetEnrollmentId()
                      << " | StudentID: " << e.GetStudentId()
                      << " (" << (student ? student->GetName() : "Unknown Student") << ")"
                      << " | CourseID: " << e.GetCourseId()
                      << " (" << (course ? course->GetTitle() : "Unknown Course") << ")"
                      << " | Date: " << SafeText(e.GetDate())
                      << "\n";
        }
    }
}
