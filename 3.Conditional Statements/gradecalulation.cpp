//20. Grade calculation based on marks
#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"Enter marks obtained (in percentage) : ";
    cin>>a;
    if(a>=90)
    cout<<"A GRADE"<<endl;
    else if (a>75)
    cout<<"B GRADE"<<endl;
    else if(a>60)
    cout<<"C GRADE"<<endl;
    else if(a>35)
    cout<<"D GRADE"<<endl;
    else
    cout<<"E GRADE"<<endl;
    return 0;
}