#include<iostream>
using namespace std;

class book{
string title;
string author;
double price;
public:
void inputDetails(){
    cout<<"Enter title,author,price:";
    cin>>title>>author>>price;

}


void displayDetails(){
    cout<<"Title:"<<title<<endl;
    cout<<"Author:"<<author<<endl;
    cout<<"price:"<<price<<endl;

}
};
int main(){
    book b1;
    b1.inputDetails();
    b1.displayDetails();
    return 0;
}
