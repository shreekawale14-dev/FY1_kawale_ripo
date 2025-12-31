//7. Simple calculator using user input
#include<iostream>
using namespace std;
int main(){
    float a,b;
    cout<<"Enter first number (say a): ";
    cin>>a;
    cout<<"ENter second number (say b): ";
    cin>>b;
    cout<<"Sum: "<<a+b<<endl;
    cout<<"substraction: "<<a-b<<endl;
    cout<<"product: "<<a*b<<endl;
    if(b!=0)
    cout<<"Quotient: "<<a/b<<endl;
    else
    cout<<"cannot divisible by 0"<<endl;
    return 0;
}