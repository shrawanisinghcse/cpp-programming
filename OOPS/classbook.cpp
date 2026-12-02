#include<iostream>
using namespace std;

/*Create a class 'book' with name, price and number of pages as its attributes. The class should contain following member functions :
countBooks(int price) : This function will return count of all the books that have a price less than the given price.
isBookPresent(string title) : This will return a boolean value indicating whether any book with the given title is available or not */

class book{
    public : 
    char name;
    int price;
    int NoOfPages;

    void countBooks(int p) {
        if(price < p){
            cout<<"The book is in price range!";
        }
        else {
            cout<<"Oops! The book is out of price range";
        }
    }

    void isBookPresent(char book) {
        if(name == book) {
            cout<<"The book is present";
        }
        else {
            cout<<"Oops! The book is not present at this moment";
        }
    }
};

int main() {
    book HarryPotter;
    HarryPotter.name = 'H';
    HarryPotter.price = 1000;
    HarryPotter.NoOfPages = 500;

    int money;
    cout<<"Enter price : ";
    cin>>money;
    HarryPotter.countBooks(money);
    cout<<endl;

    char nameofbook;
    cout<<"Enter the name of book you're looking for : ";
    cin>>nameofbook;
    HarryPotter.isBookPresent(nameofbook);

}
