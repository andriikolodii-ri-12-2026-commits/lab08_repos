// Lab_08_1_2.cpp
// Колодій Андрій
// Лабораторна робота № 8.1 (рекурсивний спосіб)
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
// i - номер поточного символу рядка str
bool Include(const char* str, int i)
{
    if (str[i] != 0)
        if (str[i] == '*' && str[i + 1] == '*' && str[i + 2] == '*')
            return true;
        else
            return Include(str, i + 1);
    else
        return false;
}

// заміна кожної трійки сусідніх зірочок "***" парою знаків оклику "!!"
// dest - початок нового (модифікованого) рядка
// str  - заданий рядок
// t    - вказівник на поточний символ рядка dest
// i    - номер поточного символу рядка str
char* Change(char* dest, const char* str, char* t, int i)
{
    if (str[i] != 0)
    {
        if (str[i] == '*' && str[i + 1] == '*' && str[i + 2] == '*')
        {
            strcat(t, "!!");
            return Change(dest, str, t + 2, i + 3);
        }
        else
        {
            *t++ = str[i++];
            *t = '\0';
            return Change(dest, str, t, i);
        }
    }
    else
    {
        *t = '\0';
        return dest;
    }
}

int main()
{
    char str[101];                  // заданий літерний рядок

    cout << "Enter string:" << endl;
    cin.getline(str, 100);

    if (Include(str, 0))
        cout << "String contains group of '***'" << endl;
    else
        cout << "String does not contain group of '***'" << endl;

    char* dest1 = new char[151];    // новий (модифікований) рядок
    dest1[0] = '\0';

    char* dest2;                    // результат функції Change()

    dest2 = Change(dest1, str, dest1, 0);

    cout << "Modified string (param) : " << dest1 << endl;
    cout << "Modified string (result): " << dest2 << endl;

    delete[] dest1;

    return 0;
}