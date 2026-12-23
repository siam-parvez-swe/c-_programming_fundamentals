#include<bits/stdc++.h>
using namespace std;

class student{
    public:
    int roll;
    int cls;
    double gpa;

    student(int r, int c, double g){
        roll = r;
        cls = c;
        gpa = g;
    }
};

int main(){

    student siam(006, 12, 3.23);
    student parvez(46, 11, 4.45);

    cout << "Siam's Roll: " << siam.roll << " Class: " << siam.cls << " GPA: " << siam.gpa << endl;
    cout << "Parvez's Roll: " << parvez.roll << " Class: " << parvez.cls << " GPA: " << parvez.gpa << endl;
    
    return 0;
}