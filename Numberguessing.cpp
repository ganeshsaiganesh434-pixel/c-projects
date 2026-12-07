#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main(){
    srand(time(0));
int secret=rand()%100 +1;
int guess,attemts=0;
do{
    cout<<"guess a number (1-100):";
    cin>>guess;
    attemts++;
if(guess>secret){
    cout<<"to high!\n";
}
else if(guess<secret){
    cout<<"to low!\n";

}
else{
    cout<<"correct ! you won.\n";
}

}
while (guess!=secret);
    cout<<"attempts:"<<attemts;

return 0;

}