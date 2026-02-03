#include "Course.h"

Course::Course(int id, const std::string& title, int durationHours)
    : id(id), title(title), durationHours(durationHours)
{
}

int Course::GetId() const
{
    return id;
}

const std::string& Course::GetTitle() const
{
    return title;
}

int Course::GetDurationHours() const
{
    return durationHours;
}

void Course::SetTitle(const std::string& title)
{
    this->title = title;
}

void Course::SetDurationHours(int durationHours)
{
    this->durationHours = durationHours;
}
