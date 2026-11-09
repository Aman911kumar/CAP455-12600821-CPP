#include <iostream>

using namespace std;

class Student
{
    int roll;
    string name;
    float marks;
    string gender;
    static float static_marks;
    static int count;

public:
    Student()
    {
        count++;
    }

    void get(int r, string n, string g, float m)
    {
        roll = r;
        name = n;
        gender = g;
        marks = m;
        static_marks += m;
    }
    void disp()
    {
        cout << "Object Created: " << count << endl;
        cout << "Roll: " << roll << endl;
        cout << "Name: " << name << endl;
        cout << "Gender: " << gender << endl;
        cout << "Average: " << static_marks / count << endl;
    }
};

float Student::static_marks = 0;
int Student::count = 0;

int main()
{

    int num_of_std = 0;
    cout << "Enter the number of student: ";
    cin >> num_of_std;
    Student s[num_of_std];

    for (int i = 0; i < num_of_std; i++)
    {
        int roll = 0;
        string name = "";
        float marks = 0;
        string gender = "";
        cout << "*** Enter " << i + 1 << " Student details ***\n";
        cout << "Roll :";
        cin >> roll;
        cin.ignore();
        cout << "Name: ";
        getline(cin, name);
        cout << "Marks: ";
        cin >> marks;
        cout << "Gender: ";
        cin >> gender;
        s[i].get(roll, name, gender, marks);
        cout << "\n\n\n";
    }

    for (int i = 0; i < num_of_std; i++)
    {
        s[i].disp();
        cout << "\n\n";
    }

    return 0;
}