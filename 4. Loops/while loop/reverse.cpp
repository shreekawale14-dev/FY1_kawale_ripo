// 30. Reverse a number
#include<iostream>
using namespace std;
int main(){
    int r,n;
    cout<<"Enter a number : ";
    cin>>n;
    cout<<"Reverse of number : ";
    while(n!=0){
        r=n%10;
        cout<<r;
        n=n/10;
    }
    return 0;
}