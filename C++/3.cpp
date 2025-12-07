#include<iostream>
using namespace std;

class student {
    private:
    int mathNum;
    int engNum;
    public:
   
    student(int num,int num2){
        mathNum=num;
        engNum=num2;
    }
    student(student &std1){
       mathNum=std1.mathNum;
       engNum=std1.engNum;
    }
    void getNumbers(){
       cout<<"The numbers are "<<mathNum<<","<<engNum;
       
    }
};
int main ()
{
    student std1(90,67);
   std1.getNumbers();
   //student std(std1);
   student std = std1;
   std.getNumbers();

}
