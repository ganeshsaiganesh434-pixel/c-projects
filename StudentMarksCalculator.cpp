#include<iostream>
using namespace std;
int main(){
    int marks[5],total=0;
    float average;
    for(int i=0;i<5;i++){
        cout<<"enter subject"<<i+1<<" marks";
        cin>>marks[i];
        total=total+marks[i];
    }
average=total/5.0;
cout<<"\n Total:"<<total;
cout<<"\n average:"<<average;
if(average>=90){
    cout<<"\n Grade :A";

}

else if(average>=75){
    cout<<" \n Grade: B";

}
else if(average>=50){
    cout<<"\n Grade :C";
}
else{
    cout<<"\n Grade:fail";
}
return 0;

}