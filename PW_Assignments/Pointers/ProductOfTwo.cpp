#include<iostream>
using namespace std;

int main() {
    float x,y;
    float* p1 = &x;
    float* p2 = &y;
    cout<<"Enter first number : ";
    cin>>*p1;
    cout<<"Enter second number : ";
    cin>>*p2;

    cout<< *p1 * *p2;
}