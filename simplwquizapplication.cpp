#include<iostream>
using namespace std;
int main(){
    
string quetions[5]={
      "Capital of India?",
        "How many days in a week?",
        "Which language is used here?",
        "How many months in a year?",
        "Which planet do we live on?"

};
string answers[5]={
  "Delhi", "7", "C++", "12", "Earth"
};
string user;
int score=0;
for(int i=0;i<5;i++){
    cout<<"\n"<<quetions[i]<<" ";
    cin>>user;



    if(answers[i]==user){
        cout<<"correct"<<endl;
        score++;

    }
    else {
        cout<<"incorrect"<<endl;
    }
}


cout<<"your score:"<<score<<"/5"<<endl;
return 0;


}