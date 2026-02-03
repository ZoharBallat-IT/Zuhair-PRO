#include "EnrollmentManager.h"

bool EnrollmentManager::RegisterEnrollment(int enrollmentId, int studentId, int courseId, const std::string& date)
{
    if (ExistsEnrollmentId(enrollmentId))
    {
        return false;
    }

    if (IsStudentAlreadyEnrolled(studentId, courseId))
    {
        return false;
    }

    enrollments.emplace_back(enrollmentId, studentId, courseId, date);
    return true;
}

const std::vector<Enrollment>& EnrollmentManager::GetAllEnrollments() const
{
    return enrollments;
}

bool EnrollmentManager::ExistsEnrollmentId(int enrollmentId) const
{
    for (const auto& enrollment : enrollments)
    {
        if (enrollment.GetEnrollmentId() == enrollmentId)
        {
            return true;
        }
    }
    return false;
}

bool EnrollmentManager::IsStudentAlreadyEnrolled(int studentId, int courseId) const
{
    for (const auto& enrollment : enrollments)
    {
        if (enrollment.GetStudentId() == studentId && enrollment.GetCourseId() == courseId)
        {
            return true;
        }
    }
    return false;
}
