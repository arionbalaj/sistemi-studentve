// Autori: Bled Bejtullahu
// Moduli i menaxhimit të lëndëve
// Funksionet për menaxhimin e lëndëve
// Pjesa e projektit për modulin Course
#include "Course.h"
#include <algorithm>
#include <iostream>

void CourseManager::shto(const Course& c) { data_.push_back(c); }

bool CourseManager::fshij(int id) {
    auto it = std::remove_if(data_.begin(), data_.end(),
                             [id](const Course& c) { return c.id == id; });
    if (it == data_.end()) return false;
    data_.erase(it, data_.end());
    return true;
}

const Course* CourseManager::gjej(int id) const {
    for (const auto& c : data_)
        if (c.id == id) return &c;
    return nullptr;
}

void CourseManager::listo() const {
    if (data_.empty()) { std::cout << "Nuk ka lëndë.\n"; return; }
    for (const auto& c : data_)
        std::cout << c.id << " | " << c.titulli << " | " << c.kreditet << " ECTS\n";
}
