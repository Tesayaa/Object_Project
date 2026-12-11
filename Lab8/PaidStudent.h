#pragma once

#include "Student.h"

class PaidStudent : public Student {
public:
    ~PaidStudent() override;
    PaidStudent(const PaidStudent&) = delete;
    PaidStudent& operator=(const PaidStudent&) = delete;
    static int getCount();

    PaidStudent(const std::string& name, int tuition);

    std::string getStatus() const override;
    int getTuition() const override;

private:
    static int count_;
    int tuition_;
};
