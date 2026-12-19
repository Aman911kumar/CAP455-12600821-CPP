#include <iostream>
using namespace std;

class A
{
    int num;

public:
    A(int a)
    {
        num = a;
    }
    friend ostream &operator<<(ostream &cout, A obj);
};

ostream &operator<<(ostream &cout, A obj)
{
    cout << "num: " << obj.num;
    return cout;
}

int main()
{

    A obj(10);
    cout << obj;

    return 0;
}