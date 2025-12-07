#include<iostream>
using namespace std;
#include<fstream>

int main(){
    
    
    string name= "Zain";
    int id = 9246;
    string program = "BSIT";

    ofstream ofile;
    ofile.open("sample.txt");
    ofile<<"The name is: "<<name<<endl;
    ofile<<"ID is: "<<id<<endl;
    ofile<<"Program: "<<program<<endl;
    cout<<"File is written"<<endl;
    ofile.close();


    char data[100];

    ifstream ifile;
    ifile.open("sample.txt");
    while(!ifile.eof()){
        ifile.getline(data,100);
        cout<<data<<endl;

    }
    ifile.close();

    return 0;
}

// int a=5,b=7;
    // int c= a+b;
    // ofstream ofile;
    // ofile.open("sample.txt");
    // ofile<<"Sum is: "<<c<<endl;
    // ofile<<"salaam Khan"<<endl;
    // cout<<"Data is written to file"<<endl;
    // ofile.close();

    // char data[100];
    // ifstream ifile;
    // ifile.open("sample.txt");
    // while(!ifile.eof()){
    //     ifile.getline(data,100);
    //     cout<<data<<endl;
    // }
    // ifile.close();