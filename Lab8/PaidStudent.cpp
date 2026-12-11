#include "PaidStudent.h"

int PaidStudent::count_ = 0;

PaidStudent::PaidStudent(const std::string& name, int tuition)
    : Student(name), tuition_(tuition) {
    ++count_;
}

std::string PaidStudent::getStatus() const {
    return "Paid";
}

int PaidStudent::getTuition() const {
    return tuition_;
}

PaidStudent::~PaidStudent() {
    --count_;
}

int PaidStudent::getCount() {
    return count_;
}
