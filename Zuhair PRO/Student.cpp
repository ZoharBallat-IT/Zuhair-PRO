#include "Student.h"

Student::Student(int id, const std::string& name, const std::string& email)
    : id(id), name(name), email(email)
{
}

int Student::GetId() const
{
    return id;
}

const std::string& Student::GetName() const
{
    return name;
}

const std::string& Student::GetEmail() const
{
    return email;
}

void Student::SetName(const std::string& name)
{
    this->name = name;
}

void Student::SetEmail(const std::string& email)
{
    this->email = email;
}
