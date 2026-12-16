// Lab_08_1_3.cpp
// Колодій Андрій
// Лабораторна робота № 8.1 (стандартні функції мови С для рядків char[])
// Пошук та заміна символів у літерному рядку.
// Варіант 15
// Дано літерний рядок, який містить послідовність символів s[0], ..., s[n], ...
// 1.   Вияснити, чи зустрічається в даній послідовності група з трьох
//      зірочок '*', які розташовані поспіль.
// 2.   Замінити кожну трійку сусідніх зірочок "***" парою знаків оклику "!!".

#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

using namespace std;

// чи містить рядок s групу з трьох зірочок "***", розташованих поспіль
bool Include(const char* s)
{
    if (strstr(s, "***"))               // strstr() = вказівник на "***" або NULL
        return true;
    else
        return false;
}

// заміна кожної трійки сусідніх зірочок "***" парою знаків оклику "!!"
char* Change(char* s)                   // s    = вказівник на початок рядка
{
    char* t = new char[strlen(s) + 1];  // t    = новий (модифікований) рядок
    char* p;
    int pos1 = 0,                       // pos1 = позиція початку пошуку
        pos2 = 0;
    *t = 0;

    while (p = strstr(s + pos1, "***")) // p    = вказівник на "***"
    {
        pos2 = (int)(p - s) + 3;        // pos2 = позиція наступного символа після "***"
        strncat(t, s + pos1, pos2 - pos1 - 3);
        strcat(t, "!!");
        pos1 = pos2;
    }
    strcat(t, s + pos1);

    strcpy(s, t);

    return t;
}

int main()
{
    char str[101];                      // заданий літерний рядок

    cout << "Enter string:" << endl;
    cin.getline(str, 100);

    if (Include(str))
        cout << "String contains group of '***'" << endl;
    else
        cout << "String does not contain group of '***'" << endl;

    char* dest = Change(str);           // результат функції Change()

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    delete[] dest;

    return 0;
}