 //33. Find GCD of two numbers
#include<iostream>
using namespace std;
int main(){
    int a,b;
    int temp;
    cout<<"Enter first number(say a) : ";
    cin>>a;
    cout<<"Enter second number(say b) : ";
    cin>>b;
    int x=a;
    int y=b;
    while(b!=0){
        temp=b;
        b=a%b;
        a=temp;
    }
    cout<<"GCD("<<x<<","<<y<<") : "<< a <<endl;
    return 0;
}