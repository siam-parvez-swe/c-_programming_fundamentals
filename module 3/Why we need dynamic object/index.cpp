#include<bits/stdc++.h>
using namespace std;

class student{
    public:
    int roll;
    int cls;
    double gpa;

    student(int roll, int cls, double gpa){
        this->roll = roll;
        this->cls = cls;
        this->gpa = gpa;
    }
};

student* fun(){
    student* siam = new student(006, 12, 3.23);
    // student *p = &siam;
    return siam;
}

int main(){

    
    student parvez(46, 11, 4.45);
    student* p = fun();
    cout << "Siam's Roll: " << p->roll << " Class: " << p->cls << " GPA: " << p->gpa << endl;
    cout << "Parvez's Roll: " << parvez.roll << " Class: " << parvez.cls << " GPA: " << parvez.gpa << endl;
    
    return 0;
}