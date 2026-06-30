#include <iostream>
#include "declaration.h"
namespace songjunga2549023
{

    student inputStudent(){
        student s;
        std::cout << "enter student id: ";
        std::cin >> s.id;
        std::cout << "enter student score(0~100): ";
        std::cin >> s.score;
        setGrade(s);
        return s;

    

    } //선언
    void setGrade(student& s){
        //s.score -> s.grade
        switch(s.score/10)
        {
            case 10:
            case 9:
                s.grade = 'A'; break;
            case 8: s.grade = 'B'; break;
            case 7: s.grade = 'C'; break;
            case 6: s.grade= 'D'; break;
            default: s.grade = 'F';
        }
    }
    void printStudent(const student& s){
        std::cout << "id: "<< s.id<< "\n";
        std::cout << "score: " << s.score << '\n';
        std::cout << "grade: " << s.grade << '\n';
        
    }




    int inputInteger()
    {
        std::cout << "enter an integer: ";
        int a {};
        std::cin >> a;
        return a;
    }
    int addIntegers(int a , int b)
    {
        return a + b;
    }
    
}