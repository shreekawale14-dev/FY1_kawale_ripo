//4.Swap two numbers (using third variable)
#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter first number (say a) : ";
    cin>>a;
    cout<<"Enter second number (say b) : ";
    cin>>b;
    cout<<"Before swapping a="<<a<<",b="<<b<<endl;
    c=a;
    a=b;
    b=c;
    cout<<"After swapping a="<<a<<",b="<<b<<endl;
    return 0;
}