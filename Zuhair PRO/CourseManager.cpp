#include "CourseManager.h"

bool CourseManager::AddCourse(int id, const std::string& title, int durationHours)
{
    if (FindCourseById(id) != nullptr)
    {
        return false;
    }

    if (durationHours <= 0)
    {
        return false;
    }

    courses.emplace_back(id, title, durationHours);
    return true;
}

const std::vector<Course>& CourseManager::GetAllCourses() const
{
    return courses;
}

const Course* CourseManager::FindCourseById(int id) const
{
    for (const auto& course : courses)
    {
        if (course.GetId() == id)
        {
            return &course;
        }
    }
    return nullptr;
}
