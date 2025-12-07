#include <iostream>
using namespace std;

class student
{
private:
    string name[4] = {"Zain", "Khan", "Ali", "Amjad"};

public:
    void DisplayDetails();
};
void student::DisplayDetails()
{
    for (int i = 0; i < 4; i++)
    {
        cout << name[i] << endl;
    }
}
class Class
{
private:
    int total;
    student st;

public:
    void getData();
    void showData();
};
void Class::getData()
{
    cout << "Enter the total strength : ";
    cin >> total;
}
void Class::showData()
{
    cout << "TOtal : " << total << endl;
    st.DisplayDetails();
}
int main()
{
    Class c1;
    c1.getData();
    c1.showData();

    return 0;
}