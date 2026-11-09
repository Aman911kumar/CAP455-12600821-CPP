#include <iostream>
#include <fstream>
using namespace std;

void question1(){
    ofstream file;
    file.open("student.txt");
    file << "Name: Aman\n";
    file << "Course: MCA";
    file.close();
}

int main(){
    question1();

    return 0;
}