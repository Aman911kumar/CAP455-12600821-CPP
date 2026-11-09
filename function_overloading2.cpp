#include <iostream>
using namespace std;

class Adding
{
public:
    int add(int a, int b)
    {
        return a + b;
    }
    float add(int a, float b)
    {
        return a + b;
    }
};

int main()
{
    Adding a;

    int result = a.add(1, 2);
    cout << "int result: " << result << endl;
    int num1 = 1;
    float num2 = 2.5;
    float result_float = a.add(num1, num2);
    cout << "float result: " << result_float << endl;

    return 0;
}