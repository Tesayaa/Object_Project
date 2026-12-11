#pragma once

class Course;

#include <string>
#include <vector>

class Student {
public:
    explicit Student(const std::string& name);
    virtual ~Student() = default;

    void enroll(Course* course);

    const std::string& getName() const;
    const std::vector<Course*>& getCourses() const;
    int getCourseCount() const;
    virtual std::string getStatus() const = 0;
    virtual int getTuition() const = 0;

private:
    std::string name_;
    std::vector<Course*> courses_;
};
