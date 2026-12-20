#pragma once
#include <string>
#include <vector>

struct Course {
    int id;
    std::string titulli;
    int kreditet;
};

class CourseManager {
public:
    void shto(const Course& c);
    bool fshij(int id);
    const Course* gjej(int id) const;
    void listo() const;
    const std::vector<Course>& all() const { return data_; }
    void set(std::vector<Course> v) { data_ = std::move(v); }
private:
    std::vector<Course> data_;
};
