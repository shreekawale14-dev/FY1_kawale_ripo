// 29. Factorial of a number
#include<iostream>
using namespace std;
int main(){
    int n,fact=1;
    cout<<"Enter a number to print its factorial : ";
    cin>>n;
    for(int i=1;i<=n;i++){
        fact*=i;
    }
    cout<<"Factorial of "<<n<<" is : "<<fact<<endl;
    return 0;
}