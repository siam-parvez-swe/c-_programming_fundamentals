#include<bits/stdc++.h>
using namespace std;

class student{
    public:
    string name;
    int roll;
    int math;
    int english;
    student(string name, int roll, int math, int english){
        this->name = name;
        this->roll = roll;
        this->math = math;
        this->english = english;
    }
    // void hello(){
    //     cout << "Hello " << name << " " << roll << " " << math << " " << english << endl;
    // }
    void total(){
        cout << "Total marks of " << name << " " << math+english << endl;
    }
};

int main(){
    student sakib("sakib ahmed", 23, 65, 77);
    cout << sakib.name << endl;
    sakib.total();
    student rakib("rakib ahmed", 43, 76, 45);
    rakib.total();
    return 0;
}