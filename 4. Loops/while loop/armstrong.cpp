//36. Armstrong number
#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n,count=0,r,val=0;
    cout<<"Enter a number : ";
    cin>>n;
    int x=n;
    while(n!=0){
        r=n%10;
        count+=1;
        n=n/10; 
    }
    n=x;
     while(n!=0){
        r=n%10;
        val+=pow(r,count);
        n=n/10;   
    }
    if(x==val)
    cout<<"IT IS ARMSTRONG NUMBER "<<endl;
    else
    cout<<"IT IS NOT A ARMSTONG NUMBER "<<endl;
    return 0; 
}