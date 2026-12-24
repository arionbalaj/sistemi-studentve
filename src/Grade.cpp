// Autori: Leon Muriqi
#include "Grade.h"
#include <iostream>

// Moduli i notave dhe llogaritja e mesatares

bool GradeManager::shto(const Grade& g) {
    if (g.nota < 5 || g.nota > 10) return false;
    data_.push_back(g);
    return true;
}

// Funksionet per menaxhimin e notave te studenteve 

double GradeManager::mesatarja(int studentId) const {
    int sum = 0, n = 0;
    for (const auto& g : data_)
        if (g.studentId == studentId) { sum += g.nota; ++n; }
    return n ? static_cast<double>(sum) / n : 0.0;
}

// Llogaritja e pergjithshme e mesatares se studentit 

void GradeManager::listo(int studentId) const {
    bool any = false;
    for (const auto& g : data_)
        if (g.studentId == studentId) {
            std::cout << "Lënda " << g.courseId << ": " << g.nota << "\n";
            any = true;
        }
    if (!any) std::cout << "Nuk ka nota.\n";
}
