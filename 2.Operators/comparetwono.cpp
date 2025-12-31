//11. Compare two numbers
#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter first number(say a) : ";
    cin>>a;
    cout<<"Enter second number(say b) : ";
    cin>>b;
    cout<<"Greatest number among 2 is : "<< ((a>b)?a:b) <<endl;
    return 0;
}