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

int main(){

    student parvez(46, 11, 4.45);
    student* siam = new student(47, 11, 4.50);
    cout << "Siam's Roll: " << siam->roll << " Class: " << siam->cls << " GPA: " << siam->gpa << endl;
    // cout << "Siam's Roll: " << (*siam).roll << " Class: " << (*siam).cls << " GPA: " << (*siam).gpa << endl;
    cout << "Parvez's Roll: " << parvez.roll << " Class: " << parvez.cls << " GPA: " << parvez.gpa << endl;
    
    return 0;
}