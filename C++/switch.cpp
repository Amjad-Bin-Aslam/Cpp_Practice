#include<iostream>
using namespace std;
main ()
{
    int day;
    cout<<"Enter the day : ";
    cin>>day;

    switch (day)
    {
        case 1:
            cout<<"The day is monday "<<endl;
            break;
        case 2:
            cout<<"The day is tuesday "<<endl;
            break;
        case 3:
            cout<<"The day is wednesday "<<endl;
            break;
        case 4:
            cout<<"The day is thursday "<<endl;
            break;
        case 5:
            cout<<"The day is Friday "<<endl;
            break;
        case 6:
            cout<<"The day is saturday "<<endl;
            break;
        case 7:
            cout<<"The day is sunday "<<endl;
                break;
        default:
        cout<<"Incorrect iniformation "<<endl;
        break;
    }
}

