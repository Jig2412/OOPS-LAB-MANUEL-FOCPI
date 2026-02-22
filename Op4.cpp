#include<iostream>
using namespace std;

class employee{
    private:
    	int empId;
	string name;
double monthlySalary;
public:
void inputDetails(){
    cout<<"Enter empId,name,monthly salary:";
    cin>>empId>>name>>monthlySalary;
}
double calculateAnnualSalary(){
    return monthlySalary*12;
}

void displayDetails(){
cout<<"EmpId:"<<empId<<endl;
cout<<"Name:"<<name<<endl;
cout<<"monthlySalary:"<<monthlySalary<<endl;
cout<<"Annual Salary:"<<calculateAnnualSalary();
}
};

int main(){
    employee e1;
    e1.inputDetails();
    e1.displayDetails();
    return 0;
}