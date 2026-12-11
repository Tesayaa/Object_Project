#pragma once

class Professor;
class Student;

#include <string>
#include <vector>

class Course {
public:
    ~Course();
    Course(const Course&) = delete;
    Course& operator=(const Course&) = delete;
    static int getCount();
    static std::string getMostPopularCourseName();

    Course(const std::string& name, Professor* professor);

    void addTopic(const std::string& topic);
    void enrollStudent(Student* student);

    const std::string& getName() const;
    const std::vector<std::string>& getTopics() const;
    const Professor* getProfessor() const;
    const std::vector<Student*>& getStudents() const;
    int getStudentCount() const;

private:
    static int count_;
    static std::vector<Course*> all_;
    std::string name_;
    std::vector<std::string> topics_;
    Professor* professor_;
    std::vector<Student*> students_;
};
