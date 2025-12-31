//22. Electricity bill based on unit
#include<iostream>
using namespace std;
int main(){
    float units;
    float total;
    //Please enter the positive input as units cannot be negative
    cout<<"Enter the units: ";
    cin>>units;


    cout<<"----------ELECTRICITY BILL----------"<<endl;
    //charge chart
    cout<<"For 0-50 units 10rs/unit"<<endl;
    cout<<"For 51-100 units 15rs/unit"<<endl;
    cout<<"For 101-150 units 20rs/unit"<<endl;
    cout<<"For 151-200 units 25rs/unit"<<endl;
    cout<<"For >200 units 35rs/unit"<<endl;

    
    if(units>0 && units<=50)
    total=units*10;
    else if(units>50 && units<=100)
    total=(50*10)+(units-50)*15;
    else if(units>100 && units<=150)
    total=(50*10)+(50*15)+(units-100)*20;
    else if(units>150 && units<=200)
    total=(50*10)+(50*15)+(50*20)+(units-150)*25;
    else
    total=(50*10)+(50*15)+(50*20)+(50*25)+(units-200)*35;

    cout<<"Your total eleectricity bill is "<<total<<" Rs."<<endl;

    return 0;
}