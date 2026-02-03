#pragma once
#include "Enrollment.h"
#include <vector>

class EnrollmentManager
{
private:
    std::vector<Enrollment> enrollments;

public:
    bool RegisterEnrollment(int enrollmentId, int studentId, int courseId, const std::string& date);
    const std::vector<Enrollment>& GetAllEnrollments() const;

    bool ExistsEnrollmentId(int enrollmentId) const;
    bool IsStudentAlreadyEnrolled(int studentId, int courseId) const;
};
