// 30. Reverse a number
#include<iostream>
using namespace std;
int main(){
    int r,n;
    cout<<"Enter a number : ";
    cin>>n;
    cout<<"Reverse of number : "<<endl;
    for(r=n%10;n!=0;n=n/10){
        cout<<r;
    }
    return 0;
}