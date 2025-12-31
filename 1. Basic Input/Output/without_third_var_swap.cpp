// 5.Swap two numbers (without third variable
#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter first number(say a): ";
    cin>>a;//3
    cout<<"ENter second number(say b): ";
    cin>>b;//5
    cout<<"Before swapping a="<<a<<",b="<<b<<endl;
    a=a+b;//3+5=8
    b=a-b;//8-5=3
    a=a-b;//8-3=5
    cout<<"After swapping a="<<a<<",b="<<b<<endl;
    return 0;
}