//23. Profit/Loss calculation
#include<iostream>
using namespace std;
int main(){
    float cp,sp;
    //Enter cost price and selling price in positive as prices cannot be negative
    cout<<"Enter the cost price : ";
    cin>>cp;
    cout<<"Enter the selling price : ";
    cin>>sp;

    if(sp>cp)
    cout<<"Profit : "<<sp-cp<<" Rs "<<endl;
    else if(cp>sp)
    cout<<"Loss : "<<cp-sp<<" Rs "<<endl;
    else
    cout<<"No Profit No Loss"<<endl;
    
    return 0;
}