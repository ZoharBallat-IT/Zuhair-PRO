#pragma once
#include "Student.h"
#include <vector>

class StudentManager
{
private:
    std::vector<Student> students;

public:
    bool AddStudent(int id, const std::string& name, const std::string& email);
    const std::vector<Student>& GetAllStudents() const;

    const Student* FindStudentById(int id) const;
    bool ExistsEmail(const std::string& email) const;
};
