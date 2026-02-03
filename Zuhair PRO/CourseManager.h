#pragma once
#include "Course.h"
#include <vector>

class CourseManager
{
private:
    std::vector<Course> courses;

public:
    bool AddCourse(int id, const std::string& title, int durationHours);
    const std::vector<Course>& GetAllCourses() const;

    const Course* FindCourseById(int id) const;
};
