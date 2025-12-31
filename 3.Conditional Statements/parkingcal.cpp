// 25. Parking charge calculation
#include<iostream>
using namespace std;
int main(){
    int type;
    float hours,total=0;

    cout<<"---------PARKING CHARGE CALCULATION--------------"<<endl;
    //charging chart
    cout<<"1.For Bike wheeler parking charge is Rs 100 for upto two hours and 50 for greater than 2 hours(per hour)"<<endl;
    cout<<"2.For Car wheeler parking charge is Rs 200 for upto two hours and 100 for greater than 2 hours(per hour)"<<endl;
    cout<<"3.For Bus wheeler parking charge is Rs 350 for upto two hours and 150 for greater than 2 hours(per hour)"<<endl;


    cout<<"Enter type of your vehicle(1-3) : ";
    cin>>type;
    //enter hours in positive as hours cannot be negative
    cout<<"Enter how many hours you parked you vehicle : ";
    cin>>hours;

    if(type==1){
        if(hours<=2)
        total=100;
        else
        total=100+(hours-2)*50;
    }
    else if(type==2){
        if(hours<=2)
        total=200;
        else
        total=200+(hours-2)*100;
    }
    else{
        if(hours<=2)
        total=350;
        else
        total=350+(hours-2)*150;
    }

    cout<<"your Total parking charge is = "<<total<<" Rs ";

    return 0;
}