// Lab_08_1_1.cpp
// Колодій Андрій
// Лабораторна робота № 8.1 (ітераційний спосіб)
// Пошук та заміна символів у літерному рядку.
// Варіант 15
// Дано літерний рядок, який містить послідовність символів s[0], ..., s[n], ...
// 1.   Вияснити, чи зустрічається в даній послідовності група з трьох
//      зірочок '*', які розташовані поспіль.
// 2.   Замінити кожну трійку сусідніх зірочок "***" парою знаків оклику "!!".

#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

// чи містить рядок str групу з трьох зірочок "***", розташованих поспіль
bool Include(const char* str)
{
    for (int i = 0; str[i] != 0; i++)
        if (str[i] == '*' && str[i + 1] == '*' && str[i + 2] == '*')
            return true;
    return false;
}

// заміна кожної трійки сусідніх зірочок "***" парою знаків оклику "!!"
char* Change(char* str)
{
    size_t len = strlen(str);

    char* tmp = new char[len + 1];  // новий (модифікований) рядок
    char* t = tmp;                  // вказівник на поточний символ рядка tmp

    tmp[0] = '\0';

    size_t i = 0;                   // номер поточного символу рядка str

    while (str[i] != 0)
    {
        if (str[i] == '*' && str[i + 1] == '*' && str[i + 2] == '*')
        {
            strcat(t, "!!");
            t += 2;
            i += 3;
        }
        else
        {
            *t++ = str[i++];
            *t = '\0';
        }
    }

    strcpy(str, tmp);

    return tmp;
}

int main()
{
    char str[101];                  // заданий літерний рядок

    cout << "Enter string:" << endl;
    cin.getline(str, 100);

    if (Include(str))
        cout << "String contains group of '***'" << endl;
    else
        cout << "String does not contain group of '***'" << endl;

    char* dest = Change(str);       // результат функції Change()

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    delete[] dest;

    return 0;
}