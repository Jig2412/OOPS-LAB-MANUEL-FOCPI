#include<iostream>
using namespace std;

class Temperature{
float celsius;
public:
void inputTemperature(){
    cout<<"Enter the celsius:";
    cin>>celsius;

    

}
float convertToFarenheit(){
    return (celsius*1.8)+32;
}
void displayTemperature(){
    cout<<"Celsius:"<<celsius<<endl;
    cout<<"Farenheit:"<<convertToFarenheit();
}
};
int main(){
 Temperature t1;
 t1.inputTemperature();
 t1.displayTemperature();

}