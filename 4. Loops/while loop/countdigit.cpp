// 31. Count digits in a number
#include<iostream>
using namespace std;
int main(){
    int n,r,count=0;
    cout<<"Enter a number : ";
    cin>>n;
    if(n==0)
    cout<<"Number of digits : 1 "<<endl;
    else{
    while(n!=0){
        r=n%10;
        count+=1;
        n=n/10;
    }
    cout<<"Number of digits : "<<count<<endl;
}
    return 0;
}
