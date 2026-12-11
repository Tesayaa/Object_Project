#include "Professor.h"

int Professor::count_ = 0;

Professor::Professor(const std::string& name)
    : name_(name) {
    ++count_;
}

const std::string& Professor::getName() const {
    return name_;
}

Professor::~Professor() {
    --count_;
}

int Professor::getCount() {
    return count_;
}
