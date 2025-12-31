// 14. Demonstrate all assignment operators
#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter first number(say a) : ";
    cin>>a;
    cout<<"Enter second number(say b) : ";
    cin>>b;
    cout<<"Adittion : "<<(a+=b)<<endl;
    cout<<"Substraction : "<<(a-=b)<<endl;
    cout<<"Produt : "<<(a*=b)<<endl;
    cout<<"Division : "<<(a/=b)<<endl;
    cout<<"Modulus : "<<(a%=b)<<endl;
    return 0;
}