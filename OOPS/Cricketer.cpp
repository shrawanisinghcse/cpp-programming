/* Create a class "cricketer" that contains name
 of cricketer, his age,number of test matches that
he has played and the average runs that he has
scored in each test match. Create an array of
data type "cricketer" to hold records of 4 such
cricketers and then write a program to read these
records*/

#include<iostream>
using namespace std;

class cricketer{
    public:
    string name;
    int age;
    int noOfTestMatches;
    int avgScore;
};

int main() {

   cricketer Virat;
   Virat.name = "Virat";
   Virat.age = 30;
   Virat.noOfTestMatches = 100;
   Virat.avgScore = 80;

   cricketer Dhoni;
   Dhoni.name = "MS Dhoni";
   Dhoni.age = 40;
   Dhoni.noOfTestMatches = 200;
   Dhoni.avgScore = 100;

   cricketer Rohit;
   Rohit.name = "Rohit Sharma";
   Rohit.age = 32;
   Rohit.noOfTestMatches = 95;
   Rohit.avgScore = 67;

   cricketer Hardik;
   Hardik.name = "Hardik Pandya";
   Hardik.age = 29;
   Hardik.noOfTestMatches = 85;
   Hardik.avgScore = 54;

   cricketer cricketers[4] = {Virat, Dhoni, Rohit, Hardik};
   
   for(int i = 0; i<= 3;i++) {
    cout<<"NAME : "<<cricketers[i].name<<endl;
    cout<<"AGE : "<<cricketers[i].age<<endl;
    cout<<"NO OF TEST MATCHES : "<<cricketers[i].noOfTestMatches<<endl;
    cout<<"AVERAGE SCORE : "<<cricketers[i].avgScore<<endl<<endl<<endl;
   }
}