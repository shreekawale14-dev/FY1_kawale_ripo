//35. Fibonacci series
#include<iostream>
using namespace std;
int main(){
    int a,b,c,n;
    cout<<"Enter how many terms fibonacci series you want : ";
    cin>>n;
    a=0,b=1;
    cout<<"Required Fibonacci series : ";
    cout<<"\t"<<a<<"\t"<<b;
    for(int i=2;i<n;i++){
        c=a+b;
        a=b;
        b=c;
        cout<<"\t"<<c;
    }    
    return 0;
}