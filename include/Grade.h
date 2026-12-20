#pragma once
#include <vector>

struct Grade {
    int studentId;
    int courseId;
    int nota;  // 5-10
};

class GradeManager {
public:
    bool shto(const Grade& g);            // false nëse nota nuk është 5-10
    double mesatarja(int studentId) const; // 0 nëse nuk ka nota
    void listo(int studentId) const;
    const std::vector<Grade>& all() const { return data_; }
    void set(std::vector<Grade> v) { data_ = std::move(v); }
private:
    std::vector<Grade> data_;
};
