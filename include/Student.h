#pragma once
#include <string>
#include <vector>

struct Student {
    int id;
    std::string emri;
    std::string mbiemri;
};

class StudentManager {
public:
    void shto(const Student& s);
    bool fshij(int id);
    const Student* gjej(int id) const;
    void listo() const;
    const std::vector<Student>& all() const { return data_; }
    void set(std::vector<Student> v) { data_ = std::move(v); }
private:
    std::vector<Student> data_;
};
