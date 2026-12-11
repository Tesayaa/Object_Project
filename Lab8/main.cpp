#include "BudgetStudent.h"
#include "Course.h"
#include "PaidStudent.h"
#include "Professor.h"

#include <iostream>
#include <vector>

namespace {

void printCourse(const Course& course) {
    std::cout << course.getName() << " (Prof. "
              << course.getProfessor()->getName() << ")\n";
    std::cout << "  Topics: " << course.getTopics().size() << '\n';
    for (const std::string& topic : course.getTopics()) {
        std::cout << "  - " << topic << '\n';
    }
    std::cout << "  Students: " << course.getStudentCount() << '\n';
    for (const Student* student : course.getStudents()) {
        std::cout << "  - " << student->getName() << " (" << student->getStatus() << ")";
        std::cout << '\n';
    }
}

void enroll(Student& student, Course& course) {
    student.enroll(&course);
    course.enrollStudent(&student);
}

}  // namespace

void printCounts(const char* stage) {
    std::cout << "\n=== " << stage << " ===\n"
              << "Professors: " << Professor::getCount() << '\n'
              << "Courses: " << Course::getCount() << '\n'
              << Student::getStatusSummary() << '\n';
}

void runUniversity() {
    Professor ivanov("Ivanov");
    Professor petrova("Petrova");

    Course oop("OOP", &ivanov);
    Course math("Mathematics", &petrova);
    Course physics("Physics", &ivanov);

    oop.addTopic("Classes and objects");
    oop.addTopic("Constructors");
    oop.addTopic("Rule of three");
    math.addTopic("Limits");
    math.addTopic("Derivatives");
    physics.addTopic("Mechanics");
    physics.addTopic("Thermodynamics");
    physics.addTopic("Electromagnetism");

    BudgetStudent alice("Alice", 1500);
    PaidStudent bob("Bob", 200000);
    BudgetStudent gleb("Gleb", 1200);

    enroll(alice, oop);
    enroll(alice, math);
    enroll(bob, physics);
    enroll(gleb, oop);
    enroll(gleb, physics);
    enroll(bob, oop);
    enroll(alice, oop);
    oop.enrollStudent(nullptr);

    printCounts("Inside scope");
    std::vector<Student*> all = {&alice, &bob, &gleb};

    std::cout << "=== Students through Student* ===\n";
    long long total = 0;
    for (Student* student : all) {
        total += student->getTuition();
        std::cout << student->getName() << " (" << student->getStatus()
                  << "), tuition: " << student->getTuition() << '\n';
        for (const Course* course : student->getCourses()) {
            std::cout << "  " << course->getName() << " (Prof. "
                      << course->getProfessor()->getName() << ")\n";
        }
    }

    std::cout << "\n=== Courses ===\n";
    printCourse(oop);
    printCourse(math);
    printCourse(physics);

    std::cout << "\nTotal: " << total << '\n';
    std::cout << "Most popular: " << Course::getMostPopularCourseName() << '\n';
}

int main() {
    printCounts("Before");
    runUniversity();
    printCounts("After scope");
    BudgetStudent extra("Anna", 1000);
    printCounts("One more student");
}
