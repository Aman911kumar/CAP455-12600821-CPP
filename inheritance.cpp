#include <iostream>
using namespace std;

class Payment
{
public:
    int amount;
    void processPayment(int am)
    {
        cout << amount;
        amount = am;
    }
};

class PaymentWithUPI : public Payment
{
public:
    int amount;
    void processPayment(int am)
    {
        cout << amount << " Payment with UPI\n";
        amount = am;
    }
};
class PaymentWithCC : public Payment
{
public:
    int amount;
    void processPayment(int am)
    {
        cout << amount << " Payment with creadit card\n";
        amount = am;
    }
};

int main()
{

    // PaymentWithCC pwc;
    // PaymentWithUPI pwu;
    Payment 
    pwc.processPayment(100);
    pwu.processPayment(200);

    return 0;
}