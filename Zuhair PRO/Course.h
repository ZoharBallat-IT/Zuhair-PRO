#pragma once
#include <string>

class Course
{
private:
    int id;
    std::string title;
    int durationHours;

public:
    Course(int id, const std::string& title, int durationHours);

    int GetId() const;
    const std::string& GetTitle() const;
    int GetDurationHours() const;

    void SetTitle(const std::string& title);
    void SetDurationHours(int durationHours);
};
