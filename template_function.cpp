#include <iostream>
using namespace std;

template <class typ>
void display(typ data)
{
    cout << data << endl;
}

template <class typ1, class typ2>
typ2 add(typ1 num1, typ2 num2)
{
    typ2 result = num1 + num2;
    return result;
}

int main()
{
    int id = 1;
    char remark = 'A';
    float salary = 20.56;
    string name = "Aman kumar";

    cout << "Id :";
    display(id);
    cout << endl;

    cout << "Name: ";
    display(name);
    cout << endl;

    cout << "Remark: ";
    display(remark);
    cout << endl;

    cout << "Salary: ";
    display(salary);
    cout << endl;

    cout << "12 + 14.5 = " << add(12, 14.5) << endl;

    return 0;
}