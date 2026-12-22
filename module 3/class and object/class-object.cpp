#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
    char name[100];
    int roll;
    double cgpa;

};

int main(){

    student a, b;
    // a.roll = 26335006;
    // a.cgpa = 3.5;
    // char temp[100] = "Siam";
    // strcpy(a.name, temp);
    // cout << "Name : " << a.name << endl;
    cin.getline(a.name, 100);
    cin >> a.cgpa >> a.roll;
    cin.ignore();
    cin.getline(b.name, 100);
    cin >> b.cgpa >> b.roll;
    cout << "Name: " << a.name <<  "  Roll: "<< a.roll << "  CGPA: " << a.cgpa << endl;
    cout << "Name: " << b.name <<  "  Roll: "<< b.roll << "  CGPA: " << b.cgpa << endl;
    return 0;
}   