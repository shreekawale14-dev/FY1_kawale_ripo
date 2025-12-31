//17. Check leap year
#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"Enter a year : ";
    cin>>a;
    if(a%4==0)
    cout<<"Leap year"<<endl;
    else
    cout<<"Not a Leap year"<<endl;
    return 0;
}