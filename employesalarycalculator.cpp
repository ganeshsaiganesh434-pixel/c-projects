//hra=house rent allowance 205of basic salary
//da=dearness allowance
//gross deduction net
#include<iostream>
using namespace std;
int main(){
    string name;
    float hra,da,basic,net,gross,deduction;
    cout<<"Enter employee name:";
    cin>>name;
    cout<<"Enter basic salary:";
    cin>>basic;
    if(basic<0){
        cout<<"invalid salary";
    }
hra=basic*0.20;
da=basic*0.10;
gross=basic+hra+da;
deduction=basic*0.05;
net=gross-deduction;
cout<<"\nemployee:"<<name;
cout<<"\nbasic salary:"<<basic;
cout<<"\nHRA:"<<hra;
cout<<"\nDA:"<<da;
cout<<"\nGross salary:"<<gross;
cout<<"\n deduction:"<<deduction;
cout<<"\n net salary:"<<net;
return 0;


}