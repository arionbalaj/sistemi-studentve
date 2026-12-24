// Autori: Arion Balaj
// Moduli i menaxhimit te studenteve

#include "Student.h"
#include <algorithm>
#include <iostream>

void StudentManager::shto(const Student& s) { data_.push_back(s); }
// Fshin studentin me ID-ne e dhene; kthen false nese nuk ekziston
bool StudentManager::fshij(int id) {
    auto it = std::remove_if(data_.begin(), data_.end(),
                             [id](const Student& s) { return s.id == id; });
    if (it == data_.end()) return false;
    data_.erase(it, data_.end());
    return true;
}
// Kerkon studentin sipas ID-se; kthen nullptr nese nuk gjendet
const Student* StudentManager::gjej(int id) const {
    for (const auto& s : data_)
        if (s.id == id) return &s;
    return nullptr;
}

void StudentManager::listo() const {
    if (data_.empty()) { std::cout << "Nuk ka studentë.\n"; return; }
    for (const auto& s : data_)
        std::cout << s.id << " | " << s.emri << " " << s.mbiemri << "\n";
}
