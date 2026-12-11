#include "Course.h"

#include "Professor.h"
#include "Student.h"

#include <algorithm>

std::vector<Course*> Course::all_;
int Course::count_ = 0;

Course::Course(const std::string& name, Professor* professor)
    : name_(name), professor_(professor) {
    all_.push_back(this);
    ++count_;
}

void Course::addTopic(const std::string& topic) {
    topics_.push_back(topic);
}

void Course::enrollStudent(Student* student) {
    if (student == nullptr) {
        return;
    }

    for (Student* existing : students_) {
        if (existing == student) {
            return;
        }
    }
    students_.push_back(student);
}

const std::string& Course::getName() const {
    return name_;
}

const std::vector<std::string>& Course::getTopics() const {
    return topics_;
}

const Professor* Course::getProfessor() const {
    return professor_;
}

const std::vector<Student*>& Course::getStudents() const {
    return students_;
}

int Course::getStudentCount() const {
    return static_cast<int>(students_.size());
}

Course::~Course() {
    all_.erase(std::remove(all_.begin(), all_.end(), this), all_.end());
    --count_;
}

int Course::getCount() {
    return count_;
}

std::string Course::getMostPopularCourseName() {
    if (all_.empty()) {
        return {};
    }
    const Course* best = all_.front();
    for (const Course* course : all_) {
        if (course->getStudentCount() > best->getStudentCount()) {
            best = course;
        }
    }
    return best->getName();
}
