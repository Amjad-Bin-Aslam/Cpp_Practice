#include<iostream>
using namespace std;
int main ()
{
   int age;
   cout<<"Enter your age : "<<endl;
   cin>>age;
   if((age<18)&&(age>0)){
    cout<<"You can not come to party"<<endl;
   }
   else if (age==18)
   {
    cout<<"You are a Kid "<<endl;
   }
   else if (age<1){
    cout<<"you are not born "<<endl;
   }
   else{
    cout<<"You can come to party "<<endl;

   }
   
}