#include<iostream>
using namespace std;
int main(){
    string name;
    int units;
    float bill;
    cout<<"enter customer name:";
    cin>>name;
    cout<<"enter electricity units:";
    cin>>units;
    if(units<0){
        cout<<"invalid units";
    }
    if(units<=100){
        bill=units*2;
    }
    else if(units<=200){
        bill=100*2+(units-100)*3;
    }
    else{
        bill=100*2+100*3+(units-200)*5;
    }

    cout<<"\nCustomer:"<<name;
    cout<<"\nUnits:"<<units;
    cout<<"Total Bill:"<<bill;
    return 0;
}