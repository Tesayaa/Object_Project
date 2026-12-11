#pragma once

#include "Student.h"

class BudgetStudent : public Student {
public:
    ~BudgetStudent() override;
    BudgetStudent(const BudgetStudent&) = delete;
    BudgetStudent& operator=(const BudgetStudent&) = delete;
    static int getCount();

    BudgetStudent(const std::string& name, int scholarship);

    std::string getStatus() const override;
    int getTuition() const override;
    int getScholarship() const;

private:
    static int count_;
    int scholarship_;
};
