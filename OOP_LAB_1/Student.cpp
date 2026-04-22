#include "Student.h"

#include <iostream>

STUDENT::STUDENT()
    : surname(""), name(""), birthDay(0), birthMonth(0), birthYear(0), grades(nullptr), gradeCount(0)
{
    std::cout << "Object " << this << ": default constructor STUDENT().\n";
}

STUDENT::STUDENT(const std::string& surname, const std::string& name, int birthDay, int birthMonth, int birthYear, const int* grades, int gradeCount)
    : surname(surname), name(name), birthDay(birthDay), birthMonth(birthMonth), birthYear(birthYear), grades(nullptr), gradeCount(0)
{
    setGrades(grades, gradeCount);
    std::cout << "Object " << this << ": constructor STUDENT(parameters).\n";
}

STUDENT::STUDENT(const STUDENT& other)
    : surname(other.surname), name(other.name), birthDay(other.birthDay), birthMonth(other.birthMonth), birthYear(other.birthYear), grades(nullptr), gradeCount(0)
{
    setGrades(other.grades, other.gradeCount);
    std::cout << "Object " << this << ": copy constructor STUDENT(const STUDENT&) from object " << &other << ".\n";
}

STUDENT::~STUDENT()
{
    std::cout << "Object " << this << ": destructor ~STUDENT().\n";
    delete[] grades;
}

void STUDENT::setSurname(const std::string& surname)
{
    this->surname = surname;
}

void STUDENT::setName(const std::string& name)
{
    this->name = name;
}

void STUDENT::setBirthDate(int day, int month, int year)
{
    birthDay = day;
    birthMonth = month;
    birthYear = year;
}

void STUDENT::setGrades(const int* grades, int count)
{
    delete[] this->grades;
    this->grades = nullptr;
    gradeCount = 0;

    if (grades != nullptr && count > 0)
    {
        this->grades = new int[count];
        gradeCount = count;

        for (int i = 0; i < gradeCount; ++i)
        {
            this->grades[i] = grades[i];
        }
    }
}

std::string STUDENT::getSurname() const
{
    return surname;
}

std::string STUDENT::getName() const
{
    return name;
}

void STUDENT::getBirthDate(int& day, int& month, int& year) const
{
    day = birthDay;
    month = birthMonth;
    year = birthYear;
}

int STUDENT::getGradeCount() const
{
    return gradeCount;
}

int STUDENT::getGrade(int index) const
{
    if (index < 0 || index >= gradeCount)
    {
        return 0;
    }

    return grades[index];
}

double STUDENT::getAverageGrade() const
{
    if (gradeCount == 0)
    {
        return 0.0;
    }

    int sum = 0;

    for (int i = 0; i < gradeCount; ++i)
    {
        sum += grades[i];
    }

    return static_cast<double>(sum) / gradeCount;
}

void STUDENT::input()
{
    std::cout << "Enter surname: ";
    std::getline(std::cin >> std::ws, surname);

    std::cout << "Enter name: ";
    std::getline(std::cin >> std::ws, name);

    std::cout << "Enter birth date (day month year): ";
    std::cin >> birthDay >> birthMonth >> birthYear;

    std::cout << "Enter number of disciplines: ";
    std::cin >> gradeCount;

    int* tempGrades = nullptr;

    if (gradeCount > 0)
    {
        tempGrades = new int[gradeCount];

        for (int i = 0; i < gradeCount; ++i)
        {
            std::cout << "Enter grade " << i + 1 << ": ";
            std::cin >> tempGrades[i];
        }
    }

    setGrades(tempGrades, gradeCount);
    delete[] tempGrades;
}
