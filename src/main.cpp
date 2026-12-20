// Menyja kryesore - Flamur Rrahmani
#include <iostream>
#include <limits>
#include "Student.h"
#include "Course.h"
#include "Grade.h"
#include "Storage.h"

static const char* F_STUDENTS = "data/students.txt";
static const char* F_COURSES = "data/courses.txt";
static const char* F_GRADES = "data/grades.txt";

static void clearLine() { std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); }

int main() {
    StudentManager students;
    CourseManager courses;
    GradeManager grades;
    students.set(Storage::loadStudents(F_STUDENTS));
    courses.set(Storage::loadCourses(F_COURSES));
    grades.set(Storage::loadGrades(F_GRADES));

    int choice = -1;
    while (choice != 0) {
        std::cout << "\n=== Sistemi i Menaxhimit të Studentëve ===\n"
                     "1. Shto student\n2. Listo studentët\n3. Fshij student\n"
                     "4. Shto lëndë\n5. Listo lëndët\n"
                     "6. Shto notë\n7. Shfaq notat dhe mesataren\n"
                     "0. Ruaj dhe dil\nZgjedhja: ";
        if (!(std::cin >> choice)) break;
        clearLine();

        if (choice == 1) {
            Student s;
            std::cout << "ID: "; std::cin >> s.id; clearLine();
            std::cout << "Emri: "; std::getline(std::cin, s.emri);
            std::cout << "Mbiemri: "; std::getline(std::cin, s.mbiemri);
            students.shto(s);
        } else if (choice == 2) {
            students.listo();
        } else if (choice == 3) {
            int id; std::cout << "ID: "; std::cin >> id; clearLine();
            std::cout << (students.fshij(id) ? "U fshi.\n" : "Nuk u gjet.\n");
        } else if (choice == 4) {
            Course c;
            std::cout << "ID: "; std::cin >> c.id; clearLine();
            std::cout << "Titulli: "; std::getline(std::cin, c.titulli);
            std::cout << "Kreditet: "; std::cin >> c.kreditet; clearLine();
            courses.shto(c);
        } else if (choice == 5) {
            courses.listo();
        } else if (choice == 6) {
            Grade g;
            std::cout << "ID studenti: "; std::cin >> g.studentId;
            std::cout << "ID lënda: "; std::cin >> g.courseId;
            std::cout << "Nota (5-10): "; std::cin >> g.nota; clearLine();
            if (!students.gjej(g.studentId) || !courses.gjej(g.courseId))
                std::cout << "Studenti ose lënda nuk ekziston.\n";
            else if (!grades.shto(g))
                std::cout << "Notë e pavlefshme.\n";
        } else if (choice == 7) {
            int id; std::cout << "ID studenti: "; std::cin >> id; clearLine();
            grades.listo(id);
            std::cout << "Mesatarja: " << grades.mesatarja(id) << "\n";
        }
    }

    Storage::saveStudents(F_STUDENTS, students.all());
    Storage::saveCourses(F_COURSES, courses.all());
    Storage::saveGrades(F_GRADES, grades.all());
    std::cout << "Të dhënat u ruajtën. Mirupafshim!\n";
    return 0;
}
