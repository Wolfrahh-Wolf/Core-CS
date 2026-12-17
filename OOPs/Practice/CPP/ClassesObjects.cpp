#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Student{
private:
    string name;
    int rollNumber;

public:
    void setDetails(string name, int rollNumber){
        this->name = name;
        this->rollNumber = rollNumber;
    }

    void displayDetails(){
        cout << "Name : " << this->name << endl;
        cout << "Roll Number : " << this->rollNumber << endl;
    }
};

int main(){

    return 0;
}
