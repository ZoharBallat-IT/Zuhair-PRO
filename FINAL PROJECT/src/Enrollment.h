#pragma once
#include <string>

class Enrollment
{
private:
    int enrollmentId;
    int studentId;
    int courseId;
    std::string date;

public:
    Enrollment(int enrollmentId, int studentId, int courseId, const std::string& date);

    int GetEnrollmentId() const;
    int GetStudentId() const;
    int GetCourseId() const;
    const std::string& GetDate() const;

    void SetDate(const std::string& date);
};
