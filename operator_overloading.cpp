#include <iostream>
using namespace std;

class Complex
{
    int real_num;
    int img_num;

public:
    Complex() {}
    Complex(int r_n, int i_n)
    {
        real_num = r_n;
        img_num = i_n;
    }

    Complex operator+(Complex obj)
    {
        Complex temp_obj;
        temp_obj.real_num = real_num + obj.real_num;
        temp_obj.img_num = img_num + obj.img_num;
        return temp_obj;
    }
    void print()
    {
        cout << real_num << " + " << img_num << endl;
    }
};

int main()
{

    Complex obj1(1, 2), obj2(3, 4);
    Complex obj3 = obj1 + obj2;

    obj3.print();

    return 0;
}