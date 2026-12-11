#include "Student.h"

#include "Course.h"

int Student::count_ = 0;

Student::Student(const std::string& name)
    : name_(name) {
    ++count_;
}

void Student::enroll(Course* course) {
    if (course == nullptr) {
        return;
    }

    for (Course* existing : courses_) {
        if (existing == course) {
            return;
        }
    }
    courses_.push_back(course);
}

const std::string& Student::getName() const {
    return name_;
}

const std::vector<Course*>& Student::getCourses() const {
    return courses_;
}

int Student::getCourseCount() const {
    return static_cast<int>(courses_.size());
}


Student::~Student() {
    --count_;
}

int Student::getCount() {
    return count_;
}
