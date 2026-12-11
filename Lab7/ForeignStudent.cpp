#include "ForeignStudent.h"

#include <limits>
#include <stdexcept>

ForeignStudent::ForeignStudent(const std::string& name, const std::string& country, int tuition)
    : Student(name), country_(country) {
    const long long fee = 3LL * tuition / 2;
    if (tuition < 0 || fee > std::numeric_limits<int>::max()) {
        throw std::invalid_argument("Invalid base tuition");
    }
    tuition_ = static_cast<int>(fee);
}

std::string ForeignStudent::getStatus() const {
    return "Foreign";
}

int ForeignStudent::getTuition() const {
    return tuition_;
}

const std::string& ForeignStudent::getCountry() const {
    return country_;
}
