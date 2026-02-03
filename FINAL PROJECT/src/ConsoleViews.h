#pragma once
#include "CourseManager.h"
#include "EnrollmentManager.h"
#include "StudentManager.h"

namespace ConsoleViews
{
    void PrintStudents(const StudentManager& studentManager);
    void PrintCourses(const CourseManager& courseManager);
    void PrintEnrollments(const EnrollmentManager& enrollmentManager,
                          const StudentManager& studentManager,
                          const CourseManager& courseManager);
}
