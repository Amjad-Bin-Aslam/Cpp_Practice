#include <iostream>
#include <string>

using namespace std;

class Address{
    private:
        int house_num;
        int street_num;
    public:

        void set_house_num(int i){
            house_num=i;
        }
        void set_street_num(int i){
            street_num=i;
        }

        int get_house_num(){
            return house_num;
        }
        int get_street_num(){
            return street_num;
        }
};

class Student{
    private:
        string name;
        Address *address;
    public:
        Student(Address address1 , string name1){
            name  = name1;
            address = &address1;
            address->set_house_num(5);
            address->set_street_num(6);
        }
        
        
        void dispaly(){
            cout<<"Name: "<<name<<endl;
            cout<<address->get_house_num()<<endl;
            cout<<address->get_street_num()<<endl;
        }
};

int main()
{
    // string name1 = "Zain";
    Address address2;

    Student st(address2 , "zain");
    st.dispaly();

}




















// class Engine {

//     private:
//         int engine_number;
//     public:
        
//         Engine(int number){
//             engine_number=number;
//         }

    
//         int getEngineNumber()  {
//             return engine_number;
//         }


// };


// class Passenger {
//     private:
//         string passenger_name;
//     public:
        
//         Passenger(string name) {
//             passenger_name=name;
//         }

        
//         string getPassengerName()  {
//             return passenger_name;
//         }


// };


// class Car {\
//     private:
        
//         Engine *carEngine;

       
//         Passenger *carPassenger;
//     public:
        
//         Car(Engine engineNumber, Passenger passengerName){
//             carEngine = &engineNumber;
//             carPassenger = &passengerName;
//         }

        
//         void displayInfo()  {
//             cout << "Engine Number: " << carEngine->getEngineNumber() << endl;
//             cout << "Passenger Name: " << carPassenger->getPassengerName() << endl;
//         }


// };

// int main() {
    
//     Car myCar( 123 , "car");

    
//     myCar.displayInfo();

//     return 0;
// }
