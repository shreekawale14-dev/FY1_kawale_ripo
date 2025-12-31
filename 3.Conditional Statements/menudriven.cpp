//19. Menu-driven calculator (switch case)
#include<iostream>
using namespace std;
int main(){
    char n;
    int a,b;
    cout<<"Enter first number(say a) : ";
    cin>>a;
    cout<<"ENter secind number(say b) : ";
    cin>>b;
    /* Enter + --> addition
       Enter - --> substraction
       Enter * --> multiplication
       Enter / --> division
       Enter % --> remainder
    */
   cout<<"Enter a symbol to perform corresponding operation as mentioned : ";
   cin>>n;
   switch(n){
    case '+':
    cout<<"Addition : "<<a+b<<endl;
    break;
    case '-':
    cout<<"substraction : "<<a-b<<endl;
    break;
    case '*':
    cout<<"Multiplication : "<<a*b<<endl;
    break;
    case '/':
    cout<<"Division : "<<a/b<<endl;
    break;
    case '%':
    cout<<"Modulus : "<<a%b<<endl;
    break;
    default:
    cout<<"Invalid Input"<<endl;
   }
   return 0;
}