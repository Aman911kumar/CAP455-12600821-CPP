#include <iostream>
using namespace std;

void call_by_value(int num)
{
    num = 10;
}

void call_by_refrence(int &num)
{
    num = 20;
}

void call_by_address(int *num)
{
    *num = 30;
}

int main()
{
    int num1 = 5, num2 = 10, num3 = 15;

    call_by_value(num1);
    cout << "Call by value: " << num1 << endl;

    call_by_refrence(num2);
    cout << "Call by address: " << num2 << endl;

    call_by_address(&num3);
    cout << "Call by refrence: " << num3 << endl;

    return 0;
}