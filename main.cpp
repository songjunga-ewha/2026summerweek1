#include <iostream>
#include "declaration.h" 
// void passVal(int val)
// {
//     val = 20;
//     std::cout << &val << " " << val << "\n";

// }

// void passRef(int &ref)
// {
//     ref = 20;
//     std::cout << &ref << " " << ref << "\n";

// }


int main()
{
    using namespace songjunga2549023;

    student song{ 2549023, 100, 'A'};
    printStudent(song);

    student park{ inputStudent()};
    printStudent(park);
    
    return 0;




    // std::cout << songjunga2549023::addIntegers() << std::endl;

    // int n{10};
    // std::cout << &n << " " << n << "\n";
    // passVal(n);
    // std::cout << &n << " "<< n << "\n";
    // passRef(n);
    // std::cout << &n << " "<< n << "\n";

    // using namespace songjunga2549023;
    // int n{ inputInteger()};
    // int m{ inputInteger()};
    // std::cout << n << " + " << m << " = " << addIntegers(n,m) << std::endl;
    // return 0;


}

// #include <iostream>
// int main()
// {
//     int i{1};
//     const int end{10};
//     do 
//     {
//         std::cout << i << ' '; ++i;
//     } while (i <= end);
//     std::cout << std::endl;

//     i = 1;
//     while ( i <=end)
//     {
//         std::cout << i << ' '; ++i;

//     }    
//     std::cout << std::endl;

//     for (i =1;  i ,=end; ++i)
//         std::cout << i << ' '; ++i;

// }

    // std::cout << "enter 1, 2, or 3";
    // int x {};
    // std::cin >> x;
    // switch(x)
    // {
    //     case 1 : std::cout << "one\n";
    //     break;

    //     case 2: std::cout <<"two\n";
    //     break;
        
    //     case 3: std::cout <<"three\n";
    //     break;
    //     default: std::cout << "unknown\n"; break;
    



    // std::cout << "enter two integers: ";
    // int x{}, y{}, z{};
    // std::cin >> x >> y;

    // if (x >y) z = x;
    // else z = y;
    // z = x > y ? x : y; 
    // std::cout << z<< std::endl;




    // int n{2};
    // std::cout << 2 * n++ << std::endl;
    // std::cout << n << std:: endl;

    // int m{2};
    // std::cout << 2 * ++m << std::endl;
    // std::cout << m << std::endl;



    // int numOfStudents{ 30 };
    // numOfStudents = 22;
    // std::cout << numOfStudents<< std::endl;

    // std::cout <<sizeof(numOfStudents) <<std::endl;
    // std::cout << typeid(numOfStudents).name() <<std::endl;
    // std::cout << typeid(static_cast<double>(numOfStudents)).name() <<std::endl;





//     return 0;
// }

