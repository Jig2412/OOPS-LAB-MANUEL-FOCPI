#include<iostream>
#include<string>
using namespace std;
class student{
private:
int rollNo;
string name;
int marks1;
int marks2;
int marks3;
public:
void input_details(){
cout<<"roll number , name, marks 1,marks 2, marks 3:";
cin>>rollNo>>name>>marks1>>marks2>>marks3;

}
int calculateTotal(){
return marks1+marks2+marks3;
    

}
void display_details(){
    cout<<"Roll number :"<<rollNo<<"\n Name:"<<name<<"\n marks1:"<<marks1<<"\n marks2:"<<marks2<<"\n marks3:"<<marks3;
    cout<<"Total :" << calculateTotal();
}



};
int main(){
    student s1;
    s1.input_details();
    s1.display_details();
    
}