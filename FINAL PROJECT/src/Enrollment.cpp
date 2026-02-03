#include "Enrollment.h"

Enrollment::Enrollment(int enrollmentId, int studentId, int courseId, const std::string& date)
    : enrollmentId(enrollmentId), studentId(studentId), courseId(courseId), date(date)
{
}

int Enrollment::GetEnrollmentId() const
{
    return enrollmentId;
}

int Enrollment::GetStudentId() const
{
    return studentId;
}

int Enrollment::GetCourseId() const
{
    return courseId;
}

const std::string& Enrollment::GetDate() const
{
    return date;
}

void Enrollment::SetDate(const std::string& date)
{
    this->date = date;
}
