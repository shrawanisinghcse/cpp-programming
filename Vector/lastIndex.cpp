#include<iostream>
#include<vector>
using namespace std;

//Find the last occurence of x in the array

int main() {

    vector <int> v;
    int n;
    cout<<"Enter the no of elements : ";
    cin>>n;

    for(int i = 0; i <n; i++) {
        int x;
        cin>>x;
        v.push_back(x);
    }

    int x;
    cout<<"Enter the number you want to know last index/occurence of : ";
    cin>>x;

    int last;
    bool present;

    for(int i = n; i > 0; i--) {
        if(x == v[i]) {
            last = i;
            present = 1;
            break;
        }
        else present = 0;
    }
    
    if(present == 1){
        cout<<x<<"'s last occurence is at "<<last<<" index";
    }
    else {
        cout<<"The given no is not present in the array";
    }
}