#include<iostream>
using namespace std;

//Find the maximum value out of all the elements in the array.

int main() {
    int n;
    cout<<"Enter the size of array : ";
    cin>>n;

    cout<<"Now enter all the elements of array one by one :-"<<endl;
    int arr[n];
    for(int i = 0; i <= n-1; i++) {
        cin>>arr[i];
    }
    int max = arr[0];
    for(int i = 0; i <= n-1; i++) {
        if (arr[i]> max) {
            max = arr[i];
        }
    }
    cout<<"The maximum value out of all the elements in the array is "<<max;
}