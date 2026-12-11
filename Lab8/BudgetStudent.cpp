#include "BudgetStudent.h"

int BudgetStudent::count_ = 0;

BudgetStudent::BudgetStudent(const std::string& name, int scholarship)
    : Student(name), scholarship_(scholarship) {
    ++count_;
}

std::string BudgetStudent::getStatus() const {
    return "Budget";
}

int BudgetStudent::getScholarship() const {
    return scholarship_;
}

int BudgetStudent::getTuition() const {
    return 0;
}

BudgetStudent::~BudgetStudent() {
    --count_;
}

int BudgetStudent::getCount() {
    return count_;
}
