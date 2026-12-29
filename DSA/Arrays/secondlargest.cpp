#include<iostream>
#include<climits>
using namespace std;

//Find the second largest element in the given array

int main() {
    int n;
    cout<<"Enter the size of array : ";
    cin>>n;

    cout<<"Enter all the elements of an array :-";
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
    int smax = INT_MIN;
    for(int i = 0; i <= n-1; i++) {
        if(arr[i] != max && arr[i] >= smax){
            smax = arr[i];
        }
    }
    cout<<"The second largset element of array is : "<<smax;
    
}