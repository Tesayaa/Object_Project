#pragma once

#include "Student.h"

class BudgetStudent : public Student {
public:
    BudgetStudent(const std::string& name, int scholarship);

    std::string getStatus() const override;
    int getTuition() const override;
    int getScholarship() const;

private:
    int scholarship_;
};
