#include<iostream>
using namespace std;

int main()

{
    int age;
    cout<<"Enter the age: ";
    cin>>age;

    try
    {
        if(age>=20){
            cout<<"You are able ";
        }

        else{
            throw(age);
        }
    }

    catch(char p){
        cout<<"Your are not able";
        cout<<"\nYour age is: "<<age<<endl;
    }

    catch(...){
        cout<<"You are not able";
    }
}







// {
//     int x=-1;
//     cout<<"Before try \n";

//     try{
//         cout<<"Inside Try \n";
//             throw x;
//         cout<<"AFter throw(never) \n";
//     }
//     catch(int x){
//         cout<<"Exception caught\n";
//     }
//     cout<<"catch will executed\n";
// }





// {
//     float x,y;
//     cout<<"Enter numerator: "<<endl;
//     cin>>x;
//     cout<<"Enter denominator: "<<endl;
//     cin>>y;
//     cout<<"Divide: "<<x/y;
// }






