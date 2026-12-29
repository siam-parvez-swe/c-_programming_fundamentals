#include<bits/stdc++.h>
using namespace std;

int main(){
    string s = "Siam Parvez is a very good boy in his room";
    cout << s << endl;
    cout << s.size() << endl;
    cout << s.max_size() << endl;
    cout << s.capacity() << endl;
    s.resize(110, 'x');
    cout << s << endl;
    s.clear();
    cout << s.size() << endl;
    if (s.empty()==true)
    {
        cout << "The string is empty";
    }
    else{
        cout << "The string is not empty";
    }
    s.resize(10);
    cout << s << endl;

    
    

    return 0;
}