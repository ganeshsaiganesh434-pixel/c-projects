#include<iostream>
using namespace std;
float ctof(float c){
return (c*9/5)+32;
}
float ftoc(float f){
return (f-32)*5/9;
}
float ctok(float c){
return c+273.15;
}
int main(){
    int choice;
    float temp;
    cout << "1.Celsius to Fahrenheit";
    cout << "\n2.Fahrenheit to Celsius";
    cout << "\n3.Celsius to Kelvin";
    cout << "\nEnter choice: ";
    cin>>choice;
    cout<<"enter temperature:";
    cin>>temp;
  switch (choice)
  {
  case 1:
  cout<<ctof(temp);
    break;
case 2:
cout<<ftoc(temp);
break;
case 3:
cout<<ctok(temp);
break;

  
  default:
cout<<"invalid choice";
    break;
  }

return 0;
}