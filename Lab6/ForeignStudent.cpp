#include "ForeignStudent.h"

ForeignStudent::ForeignStudent(const std::string& name, const std::string& country)
    : Student(name), country_(country) {
}

std::string ForeignStudent::getStatus() const {
    return "Foreign";
}

// Имя и курсы хранит Student. У PaidStudent тариф задаётся индивидуально,
// у ForeignStudent он общий. Перенос суммы в Student добавил бы поле и бюджетнику.
int ForeignStudent::getTuition() const {
    return 300000;
}

const std::string& ForeignStudent::getCountry() const {
    return country_;
}
