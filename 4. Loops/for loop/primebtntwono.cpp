// 38. Print all primes between two numbers
#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter lower limit : ";
    cin>>a;
    cout<<"Enter upper limit : ";
    cin>>b;
    int i,j;
    cout<<"Prime numbers between "<<a<<" to "<<b<<" are : "<<endl;
    for(i=a;i<=b;i++){
        if(i<2){
            continue;
        }
        bool pp=true;
        for(j=2;j*j<=i;j++){
            if(i%j==0){
                pp=false;
                break;
            }
        }
        if(pp){
            cout<<" "<<i<<endl;
        }
    }
    return 0;  
}
