//16. Greatest of 3 numbers
#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter first number : ";
    cin>>a;
    cout<<"Enter second number : ";
    cin>>b;
    cout<<"Enter third number : ";
    cin>>c;
    if(a>b && a>c)
    cout<<"The greatest number among 3 is: "<<a<<endl;
    else if(b>c)
    cout<<"The greatest number among 3 is: "<<b<<endl;
    else
    cout<<"The greatest number among 3 is: "<<b<<endl;
    return 0;
}