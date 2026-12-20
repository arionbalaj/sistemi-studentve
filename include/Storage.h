#pragma once
#include <string>
#include <vector>
#include "Student.h"
#include "Course.h"
#include "Grade.h"

namespace Storage {
void saveStudents(const std::string& path, const std::vector<Student>& v);
std::vector<Student> loadStudents(const std::string& path);
void saveCourses(const std::string& path, const std::vector<Course>& v);
std::vector<Course> loadCourses(const std::string& path);
void saveGrades(const std::string& path, const std::vector<Grade>& v);
std::vector<Grade> loadGrades(const std::string& path);
}
