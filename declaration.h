#pragma once

namespace songjunga2549023
{

    struct student
    {
        int id{};
        int score{};
        char grade{};


    };
    student inputStudent(); //선언
    void setGrade(student& s);
    void printStudent(const student& s);




    int inputInteger();
    int addIntegers(int a =1, int b=1);

}