#pragma once

#include "Student.h"

class PaidStudent : public Student {
public:
    PaidStudent(const std::string& name, int tuition);

    std::string getStatus() const override;
    int getTuition() const override;

private:
    int tuition_;
};
