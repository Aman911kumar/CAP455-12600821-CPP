#include <iostream>
#include <vector>
using namespace std;

void vector_search() {
    vector<string> car = { "car1", "car2", "car3" };
    string const target = "car3";
    bool found = false;

    for (int i = 0;i < car.size();i++) {
        cout << i + 1 << " car : " << car [i] << endl;
    }

    for (int i = 0;i < car.size();i++) {
        if (target == car [i]) {
            cout << target << " Found at index: " << i << endl;
            found = true;
        }
    }

    if (!found) {
        cout << target << " Not found" << endl;
    }
}

template<class T>
void print_vector(vector<T> vec) {

    for (typename vector<T>::iterator it = vec.begin();it != vec.end();it++) {
        cout << " : " << *it << endl;
    }
}

void vector_basic() {
    // vector<data_type> variable_name;

    vector<string> name = { "Aman","kumar","singh" };
    vector<int> new_vec;
    /*
    A m a n    |00 01 02 03 04
    K u m a r  |10 11 12 13 14
    s i n g h  |20 21 22 23 24
    */
    cout << name [2][0] << endl; //output = s

    new_vec.assign(5, 0);
    print_vector(new_vec);

    cout << "name at 3: " << name.at(2) << endl; // singh
    cout << "name back: " << name.back() << endl; // singh
    cout << "name front: " << name.front() << endl; // Aman
    cout << "name Capacity: " << name.capacity() << endl; // 3
    cout << "Insert at first : " << *(name.insert(name.begin(), "Mr")) << endl; // insert at fist (Mr)


}

void vector_queue() {
    vector<string> student;
    // {
    //    "Aman",
    //     "Biswarup",
    //     "Pranav",
    //     "Aditya",
    //     "Rhul"
    // }

    int count = 0;
    cout << "Enter number of student in a Line: ";
    cin >> count;
    cout << endl;

    for (int i = 0;i < count;i++) {
        cout << i+1 << ".) Student: ";
        string name="";
        cin.ignore();
        getline(cin, name);
        student.insert(student.begin(), name);
        cout << endl;
    }

    print_vector(student);
    cout << student.front();
}

int main() {

    // vector_search();
    // vector_basic();
    vector_queue();


    return 0;
}