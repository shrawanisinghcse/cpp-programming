#include<iostream>
#include<climits>

using namespace std;

//Find the second largest element in the given array in one pass

int main() {
    int n;
    cout<<"Enter size of an array : ";
    cin>>n;

    int arr[n];
    for(int i = 0; i<=  n-1; i++) {
        cin>>arr[i];
    }

    int largest = INT_MIN;
    int slargest = INT_MIN;

    for(int i = 0; i<= n-1; i++) {
        if(arr[i]> largest) {
            slargest = largest;
            largest = arr[i];
        }
        else if(arr[i]<largest && arr[i]>slargest) {
            slargest =arr[i];
        }
    }
    cout<<"The second largest element of the array is : "<<slargest;
}