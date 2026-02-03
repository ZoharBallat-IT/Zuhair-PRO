#pragma once
#include <string>

class Student
{
private:
    int id;
    std::string name;
    std::string email;

public:
    Student(int id, const std::string& name, const std::string& email);

    int GetId() const;
    const std::string& GetName() const;
    const std::string& GetEmail() const;

    void SetName(const std::string& name);
    void SetEmail(const std::string& email);
};
