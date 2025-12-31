//32. Check palindrome number
#include<iostream>
using namespace std;
int main(){
    int n,r,val,rev=0;
    cout<<"Enter a number : ";
    cin>>n;
    val=n;
    while(n!=0){
        r=n%10;
        rev=10*rev+r;
        n=n/10;
    }
    if(val==rev)
    cout<<" It is palindrome number"<<endl;
    else
    cout<<"It is not a palindrome number"<<endl;
    return 0;
}