//39. Solid square
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter value n to print solid square of n rows : ";
    cin>>n;

    //pattren 1
    int num=1;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<"\t*";
        }
        cout<<endl;
    }
    cout<<endl;

    //pattern 2
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<"\t"<<num;
            num++;
        }
        cout<<endl;
    }
    cout<<endl;

    //pattern 3
    char ch='A';
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<"\t"<<ch;
            ch++;
        }
        cout<<endl;
    }
    cout<<endl;

    //pattern 4
    for(int i=0;i<n;i++){
        int x=1;
        for(int j=0;j<n;j++){
            cout<<"\t"<<x;
            x++;
        }
        cout<<endl;
    }
    cout<<endl;

    //pattern 5
    for(int i=0;i<n;i++){
        char x='A';
        for(int j=0;j<n;j++){
            cout<<"\t"<<x;
            x++;
        }
        cout<<endl;
    }
    return 0;
}