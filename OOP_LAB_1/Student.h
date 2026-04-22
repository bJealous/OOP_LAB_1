#ifndef STUDENT_H
#define STUDENT_H

#include <string>

class STUDENT
{
private:
    std::string surname;
    std::string name;
    int birthDay;
    int birthMonth;
    int birthYear;
    int* grades;
    int gradeCount;

public:
    STUDENT();
    STUDENT(const std::string& surname, const std::string& name, int birthDay, int birthMonth, int birthYear, const int* grades, int gradeCount);
    STUDENT(const STUDENT& other);
    ~STUDENT();

    void setSurname(const std::string& surname);
    void setName(const std::string& name);
    void setBirthDate(int day, int month, int year);
    void setGrades(const int* grades, int count);

    std::string getSurname() const;
    std::string getName() const;
    void getBirthDate(int& day, int& month, int& year) const;
    int getGradeCount() const;
    int getGrade(int index) const;
    double getAverageGrade() const;

    void input();
};

#endif
