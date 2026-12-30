#include<iostream>
using namespace std;

//Predict if the array contains duplicates or not

int main() {
    int n;
    cout<<"Enter size of an array : ";
    cin>>n;

    int arr[n];
    for(int i = 0; i<=  n-1; i++) {
        cin>>arr[i];
    }

    int sum = 0;
    int duplicate[n];

    for(int i = 0; i<n; i++) {
        for(int j = i+1; j<n; j++) {
            if(arr[i] == arr[j]) {
                duplicate[sum] = arr[i];
                sum++;
            }
        }
    }
    cout<<"The given array has "<<sum<<" duplicate elements which are :- "<<endl;
    for(int i = 0;i<sum;i++) {
        cout<<duplicate[i]<<endl;
    }
}