#include<iostream>
enum Day {
    Monday,
    Tuesday,
    Wednesday
};

int main() {
    Day today = Tuesday;
    std::cout<<today;
    return 0;
}