/*Given an array of marks of students, if the
 marks of any student is less than 35, print its roll
 number.[roll number here refers to the index of 
 the array.]*/
#include<iostream>
using namespace std;

int main() {
 int marks[7] = {90,30,32,85,34,9,58};

 for(int i = 0; i <= 6; i++) {
    if(marks[i] < 35) cout<<i<<endl;

}
}