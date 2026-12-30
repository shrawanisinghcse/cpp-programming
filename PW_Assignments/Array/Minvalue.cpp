#include<iostream>
#include<climits>
using namespace std;

//Find the minimum value out of all elements in the array

int main() {
    int n;
    cout<<"Enter size of an array : ";
    cin>>n;

    int arr[n];
    for(int i = 0; i<=  n-1; i++) {
        cin>>arr[i];
    }

    int min = INT_MAX;
    for(int i = 0; i < n; i++) {
        if(arr[i]<min) {
            min = arr[i];
        }
    }

    cout<<"Minimum value out of all the elements in the array : "<<min;
}