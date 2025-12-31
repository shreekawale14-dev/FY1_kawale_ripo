// 26. Print 1 to N
#include<iostream>
using namespace std;
int main(){
    int n,i=1;
    cout<<"Enter value of n to print 1 to n : ";
    cin>>n;
    do{
        cout<<i<<endl;
        i++;
    }while(i<=n);
    return 0;
}