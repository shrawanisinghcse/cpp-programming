#include<iostream>
using namespace std;

//Double pointers are used to store address of a single pointer
int main() {
    int x = 5;
    int* ptr = &x;
    int** p = &ptr;
    cout<<x<<endl;
    cout<<*ptr<<endl; // Value of x
    cout<<*p<<endl; //Adress of x
    cout<<**p<<endl;  // Value of x
}