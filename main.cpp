#include <iostream>
#include "declaration.h"

void passVal (int val)
{
    val = 20;
    std::cout << &val << " " << val << "\n";
}

void passRef(int &ref)
{
    ref = 20;
    std::cout << &ref << " " << ref << "\n";
}

// struct student
// {
//     int id{ };
//     char grade{ };
// };

// void printstudent(const student& s)
// {
//     std::cout << "ID: " << s.id << "\n";
//     std::cout << "Grade: " << s.grade << "\n";
// }

// student inputStudent()
// {
//     student s{};
//     std::cout << "Enter student ID: ";
//     std::cin >> s.id;
//     std::cout << "Enter studet Grade: ";
//     std::cin >> s.grade;
//     return s;

// }

int main()
{
    using namespace Kimchaewon2593093;
    student kim {1234567, 100, 'A'};
    printStudent(kim);

    student lee { inputStudent() };
    printStudent(lee);
     
    // std::cout << Kimchaewon2593093::addIntegers() << std::endl;
    // int n { 10 };
    // std::cout << &n << " " << n << "\n";
    // passVal(n);
    // std::cout << &n << " " << n << "\n";
    // passRef(n);
    // std::cout << &n << " " << n << "\n";

    // using namespace Kimchaewon2593093;
    // int n{ inputInteger() };
    // int m{ inputInteger() };
    // std::cout << n << " + " << m << " = " 
    //     << addIntegers(n,m) << std::endl;
    return 0;
}
