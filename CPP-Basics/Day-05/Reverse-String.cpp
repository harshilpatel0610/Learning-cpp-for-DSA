#include <iostream>
using namespace std;

int main (){
    string name;
    int count = 0;
    cout << "Enter Your Full Name : ";
    getline(cin, name);
    cout << name << endl;

    cout << "Length of the String is : " << name.length() << endl;

    for (int i=name.length();i>=0;i--){
        cout << name[i] ;
        }
}
    
