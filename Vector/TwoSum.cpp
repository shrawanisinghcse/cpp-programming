#include<iostream>
#include<vector>

using namespace std;

int main() {
    int n;
    cout<<"Enter size of array : ";
    cin>>n;

    vector <int> v;
    
    cout<<"Enter all elements of array : ";
    for(int i = 0; i < n; i++) {
        int x;
        cin>>x;
        v.push_back(x);
    }

    int x;
    cout<<"Enter x : ";
    cin>>x;

    bool present;

    for(int i = 0; i <n; i++) {
        for(int j = i+1; j < n; j++) {
            if(v[i] + v[j] == x) {
                present = 1;
                cout<<"["<<i<<","<<j<<"]";
                break;
            }
            else{
                present = 0;
            }
        }
    }
    if(present == 0) {
        cout<<"There is no doublet for the given value x";
    }
}