#include "StudentManager.h"

bool StudentManager::AddStudent(int id, const std::string& name, const std::string& email)
{
    if (FindStudentById(id) != nullptr)
    {
        return false;
    }

    if (ExistsEmail(email))
    {
        return false;
    }

    students.emplace_back(id, name, email);
    return true;
}

const std::vector<Student>& StudentManager::GetAllStudents() const
{
    return students;
}

const Student* StudentManager::FindStudentById(int id) const
{
    for (const auto& student : students)
    {
        if (student.GetId() == id)
        {
            return &student;
        }
    }
    return nullptr;
}

bool StudentManager::ExistsEmail(const std::string& email) const
{
    for (const auto& student : students)
    {
        if (student.GetEmail() == email)
        {
            return true;
        }
    }
    return false;
}
