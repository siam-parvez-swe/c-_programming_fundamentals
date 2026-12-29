#include<bits/stdc++.h>
using namespace std;

int main(){
    string s1 = "Siam parvez";
    string s2 = "Daffofil";
    // s1 += s2;
    // s1.append(s2);
    // s1.push_back('S');
    // s1 += 'a';
    // s1[0] = 'Y';
    // s1[11] = 'Z';
    // s1 = s2;
    // s1.assign(s2);
    // s1.erase(2,6);
    // s1.replace(5,6,"Kabear");
    s1.insert(5, "Kabear");
    cout << s1 ;
    return 0;
}