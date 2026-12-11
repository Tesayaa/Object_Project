#pragma once

#include <string>

class Professor {
public:
    ~Professor();
    Professor(const Professor&) = delete;
    Professor& operator=(const Professor&) = delete;
    static int getCount();

    explicit Professor(const std::string& name);

    const std::string& getName() const;

private:
    static int count_;
    std::string name_;
};
