#include<iostream>
using namespace std;

class student
{
    protected:
        int roll_no;
    public:
        void set_number(int a){
            roll_no=a;
        }
        void print_number(){
            cout<<"Roll No.: "<<roll_no<<endl;
        }
};


class test : virtual public student{
    protected:
        float maths,physics;
    public:
        void set_marks(float m1 ,float m2){
            maths=m1;
            physics=m2;
        }
        void print_marks(){
            cout<<"Your obtained marks :"<<endl
                <<"Maths: "<<maths<<endl
                <<"Physica: "<<physics<<endl;
        }
};

class suport: virtual public student{
    protected:
        float score;
    public:
        void set_score(float sc){
            score=sc;
        }
    void print_score(){
        cout<<"PT score: "<<score<<endl;
    }
};

class result: public test, public suport{
    private:
        float total;
    public:
        void display(){
            total= maths+physics+score;
            print_number();
            print_marks();
            print_score();
            cout<<"Total score: "<<total<<endl;
        }
};


int main ()
{
    result bablu;
    bablu.set_marks(78.9,99.5);
    bablu.set_number(4200);
    bablu.set_score(9);
    bablu.display();
    cout<<"---------ZaiNu---------"<<endl;
    result zain;
    zain.set_marks(99.9,99.98);
    zain.set_number(9246);
    zain.set_score(10);
    zain.display();

    return 0;
}