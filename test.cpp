#include <iostream>
using namespace std;

int* arrr(int *ar){
  return ar;
}

int main(){

  int arr[] = {1,2,3,4,5,6};

  arr = arrr(arr);

  return 0;
}