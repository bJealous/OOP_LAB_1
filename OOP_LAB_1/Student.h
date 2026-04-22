#ifndef STUDENT_H
#define STUDENT_H

#include <string>

using namespace std;

class STUDENT
{
private:
    string surname;
    string name;
    int birthDay;
    int birthMonth;
    int birthYear;
    int* grades;
    int gradeCount;

public:
    STUDENT();
    STUDENT(const string& surname, const string& name, int birthDay, int birthMonth, int birthYear, const int* grades, int gradeCount);
    STUDENT(const STUDENT& other);
    ~STUDENT();

    void setSurname(const string& surname);
    void setName(const string& name);
    void setBirthDate(int day, int month, int year);
    void setGrades(const int* grades, int count);

    string getSurname() const;
    string getName() const;
    void getBirthDate(int& day, int& month, int& year) const;
    int getGradeCount() const;
    int getGrade(int index) const;
    double getAverageGrade() const;

    void input();
};

#endif
