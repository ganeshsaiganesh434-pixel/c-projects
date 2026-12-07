#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main(){
srand(time(0));
int user,computer;
cout << "1.Rock\n2.Paper\n3.Scissors\n";
cout<<"enter your choice";
cin>>user;
if(user<1||user>3){
    cout<<"invalid choice";
}
computer = rand()%3+1;
cout<<"computer choice:"<<computer<<endl;


if(user==computer){
    cout<<"Draw";
}
else if((user==1&&computer==3)||
(user==2&&computer==1)||
(user==3&&computer==2)){
        cout<<"you win";
    }
    else{
        cout<<"computer wins";
    }



return 0;

}