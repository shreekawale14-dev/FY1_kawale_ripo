//12.Check if number is positive/negative/zero
#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"Enter first number (say a): ";
    cin>>a;
    if(a>0)
    cout<<"POsitive"<<endl;
    else if(a==0)
    cout<<"Zero"<<endl;
    else
    cout<<"Negative"<<endl;
    return 0;
}