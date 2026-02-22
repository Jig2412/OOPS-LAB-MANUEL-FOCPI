#include<iostream>
using namespace  std;

class rectangle{
    private:
    float length;
    float width;

    public:
    void inputDimensions(){
        cout<<"Enter the value of length and width:";
        cin>>length>>width;


    }
    float calculateArea(){
        return length*width;
    }
    float calculatePerimeter(){
        return 2*(length+width);
    }
    void displayresult(){
        cout<<"Length:"<<length<<endl;
        cout<<"Width:"<<width<<endl;
        cout<<"Total Perimeter:"<<calculatePerimeter()<<endl;
        cout<<"Total Area:"<<calculateArea();
    }

};
int main(){
    rectangle r1;
    r1.inputDimensions();
    r1.displayresult();
    return 0;
}