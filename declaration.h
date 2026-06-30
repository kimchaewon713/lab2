#pragma once

namespace Kimchaewon2593093
{
    struct student
    {
        int id{};
        int score{};
        char grade{};
    };

    student inputStudent();
    char getGrade(int score);
    void setGrade(student& s);
    void printStudent(const student& s);
    
    int inputInteger();
    int addIntegers(int a = 1, int b = 1); //declaration -> parameter 안해도 됨

}
