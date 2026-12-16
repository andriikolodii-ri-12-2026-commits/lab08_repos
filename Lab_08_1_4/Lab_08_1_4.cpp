// Lab_08_1_4.cpp
// Колодій Андрій
// Лабораторна робота № 8.1 (стандартні функції мови С++ для рядків string)
// Пошук та заміна символів у літерному рядку.
// Варіант 15
// Дано літерний рядок, який містить послідовність символів s[0], ..., s[n], ...
// 1.   Вияснити, чи зустрічається в даній послідовності група з трьох
//      зірочок '*', які розташовані поспіль.
// 2.   Замінити кожну трійку сусідніх зірочок "***" парою знаків оклику "!!".

#include <iostream>
#include <string>

using namespace std;

// чи містить рядок s групу з трьох зірочок "***", розташованих поспіль
bool Include(const string s)
{
    if (s.find("***") != -1)            // find() = позиція "***" або -1
        return true;
    else
        return false;
}

// заміна кожної трійки сусідніх зірочок "***" парою знаків оклику "!!"
string Change(string& s)
{
    size_t pos = 0;                     // pos = позиція початку пошуку
    while ((pos = s.find("***", pos)) != -1)
    {
        s.replace(pos, 3, "!!");
        pos += 2;
    }

    return s;
}

int main()
{
    string str;                         // заданий літерний рядок

    cout << "Enter string:" << endl;
    getline(cin, str);

    if (Include(str))
        cout << "String contains group of '***'" << endl;
    else
        cout << "String does not contain group of '***'" << endl;

    string dest = Change(str);          // результат функції Change()

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    return 0;
}