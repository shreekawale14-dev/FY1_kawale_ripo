// 37. Prime number check
#include<iostream>
using namespace std;
int main(){
    int n,pp=0;
    cout<<"Enter a number to chrck it is prime or not : ";
    cin>>n;
    if(n<=1){
        cout<<" "<<n<<" is not a prime number "<<endl;
    }
    else{
    for(int i=2;i<n;i++){
        if(n%i==0){
        pp=1;
        break;
        }
    }
    if(pp==1)
    cout<<" "<<n<<" is not a prime number "<<endl;
    else
    cout<<" "<<n<<" is prime number "<<endl;
}
    return 0;
}