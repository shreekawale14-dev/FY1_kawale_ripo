// 24. Simple interest/compound interest for same p,r,t
#include<iostream>
#include<cmath>
using namespace std;
int main(){
    float p,r,t;

    cout<<"Enter principal amount : ";
    cin>>p;
    cout<<"Enter rate of interest : ";
    cin>>r;
    cout<<"Enter time period (in years) : ";
    cin>>t;

    float SI,CI;

    //simple interest
    SI=(p*r*t)/100;
    cout<<"SIMPLE INTEREST = "<<SI<<" Rs "<<endl;

    //compound interest
    CI=p*pow((1+r/100),t);
    cout<<"COUMPOUND INTEREST = "<<CI-p<<" Rs "<<endl;

    return 0;
}
