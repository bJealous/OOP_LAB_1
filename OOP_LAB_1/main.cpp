#include "Student.h"

#include <algorithm>
#include <iomanip>
#include <iostream>

void printStudentRating(const STUDENT& student)
{
    int day = 0;
    int month = 0;
    int year = 0;

    student.getBirthDate(day, month, year);

    std::cout << student.getSurname() << " "
        << student.getName() << " "
        << day << "." << month << "." << year << " "
        << std::fixed << std::setprecision(2) << student.getAverageGrade() << "\n";
}

int main()
{
    int groupSize = 0;

    std::cout << "Enter number of students: ";
    std::cin >> groupSize;

    STUDENT* GROUP = new STUDENT[groupSize];

    for (int i = 0; i < groupSize; ++i)
    {
        std::cout << "\nStudent " << i + 1 << ":\n";
        GROUP[i].input();
    }

    if (groupSize > 0)
    {
        STUDENT* studentPointer = &GROUP[0];

        std::cout << "\nPointer to object:\n";
        printStudentRating(*studentPointer);

        int day = 0;
        int month = 0;
        int year = 0;
        studentPointer->getBirthDate(day, month, year);

        int gradeCount = studentPointer->getGradeCount();
        int* grades = nullptr;

        if (gradeCount > 0)
        {
            grades = new int[gradeCount];

            for (int i = 0; i < gradeCount; ++i)
            {
                grades[i] = studentPointer->getGrade(i);
            }
        }

        std::cout << "\nConstructor demonstration:\n";
        STUDENT studentByParameters(
            studentPointer->getSurname(),
            studentPointer->getName(),
            day,
            month,
            year,
            grades,
            gradeCount
        );
        STUDENT copiedStudent(studentByParameters);

        delete[] grades;
    }

    int* order = new int[groupSize];

    for (int i = 0; i < groupSize; ++i)
    {
        order[i] = i;
    }

    std::sort(order, order + groupSize, [GROUP](int left, int right)
        {
            return GROUP[left].getAverageGrade() > GROUP[right].getAverageGrade();
        });

    std::cout << "\nRating list:\n";

    for (int i = 0; i < groupSize; ++i)
    {
        printStudentRating(GROUP[order[i]]);
    }

    delete[] order;
    delete[] GROUP;

    return 0;
}
