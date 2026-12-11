#pragma once

class Course;

#include <string>
#include <vector>

class Student {
public:
    virtual ~Student();
    Student(const Student&) = delete;
    Student& operator=(const Student&) = delete;
    static int getCount();
    static std::string getStatusSummary();

    explicit Student(const std::string& name);

    void enroll(Course* course);

    const std::string& getName() const;
    const std::vector<Course*>& getCourses() const;
    int getCourseCount() const;
    virtual std::string getStatus() const = 0;
    virtual int getTuition() const = 0;

private:
    static int count_;
    std::string name_;
    std::vector<Course*> courses_;
};
