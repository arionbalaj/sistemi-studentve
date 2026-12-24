
// Ruajtja dhe ngarkimi i të dhënave nga skedarët
// Autori: Flamur Rrahmani
#include "Storage.h"
#include <fstream>
#include <sstream>

namespace Storage {

 // Ruajtja e listës së studentëve në skedar.void saveStudents(const std::string& path, const std::vector<Student>& v) {
    std::ofstream f(path);
    for (const auto& s : v) f << s.id << ';' << s.emri << ';' << s.mbiemri << '\n';
}

// Ngarkimi i listës së studentëve nga skedari
std::vector<Student> loadStudents(const std::string& path) {
    std::vector<Student> v;
    std::ifstream f(path);
    std::string line;
    while (std::getline(f, line)) {
        std::stringstream ss(line);
        std::string id, e, m;
        if (std::getline(ss, id, ';') && std::getline(ss, e, ';') && std::getline(ss, m))
            v.push_back({std::stoi(id), e, m});
    }
    return v;
}

// Ruajtja e listës së lëndëve në skedar
void saveCourses(const std::string& path, const std::vector<Course>& v) {
    std::ofstream f(path);
    for (const auto& c : v) f << c.id << ';' << c.titulli << ';' << c.kreditet << '\n';
}

std::vector<Course> loadCourses(const std::string& path) {
    std::vector<Course> v;
    std::ifstream f(path);
    std::string line;
    while (std::getline(f, line)) {
        std::stringstream ss(line);
        std::string id, t, k;
        if (std::getline(ss, id, ';') && std::getline(ss, t, ';') && std::getline(ss, k))
            v.push_back({std::stoi(id), t, std::stoi(k)});
    }
    return v;
}

void saveGrades(const std::string& path, const std::vector<Grade>& v) {
    std::ofstream f(path);
    for (const auto& g : v) f << g.studentId << ';' << g.courseId << ';' << g.nota << '\n';
}

std::vector<Grade> loadGrades(const std::string& path) {
    std::vector<Grade> v;
    std::ifstream f(path);
    std::string line;
    while (std::getline(f, line)) {
        std::stringstream ss(line);
        std::string s, c, n;
        if (std::getline(ss, s, ';') && std::getline(ss, c, ';') && std::getline(ss, n))
            v.push_back({std::stoi(s), std::stoi(c), std::stoi(n)});
    }
    return v;
}

}  // namespace Storage
