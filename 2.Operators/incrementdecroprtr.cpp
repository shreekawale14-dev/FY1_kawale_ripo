//  15. Pre-increment/decrement vs post-increment/decrement example
#include<iostream>
using namespace std;
int main(){
    int a=10;
    cout<<"a="<<a<<endl;

    cout<<"a="<<a++<<endl;//post increment
    cout<<"a="<<++a<<endl;//pre increment

    cout<<"a="<<a<<endl;

    cout<<"a="<<a--<<endl;//post decrement
    cout<<"a="<<--a<<endl;//pre decrement

    cout<<"a="<<a<<endl;
    return 0;
    
}