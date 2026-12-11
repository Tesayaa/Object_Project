#pragma once

#include "Student.h"

class ForeignStudent : public Student {
public:
    ForeignStudent(const std::string& name, const std::string& country, int tuition);

    std::string getStatus() const override;
    int getTuition() const override;
    const std::string& getCountry() const;

private:
    std::string country_;
    int tuition_;
};
