#include<iostream>
using namespace std;
int add(int a,int b){return a+b;}
int sub(int a,int b){return a-b;}
int mul(int a,int b){return a*b;}
int main(){
    int a;
    cout<<"enter a:";
    cin>>a;
    int b;
    cout<<"enter b:";
    cin>>b;
    int choice;
   cin>>choice;
   switch (choice)
   {
   case 1:
   cout<<add(a,b);
    break;
    case 2:
    cout<<sub(a,b);
    break;
    case 3:
    cout<<mul(a,b);
    break;
    case 4:
    if(b!=0){
        cout<<(float)a/b;}
    else{
        cout<<"cannot divide by zero";}
    break;
   default:
   cout<<"invalid choice";
   }
return 0;}