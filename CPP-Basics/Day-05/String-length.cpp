#include <iostream>
using namespace std;

int main (){
    string name;
    cout << "Enter Your Full Name : ";
    getline(cin, name);;
    cout << name << endl;

    cout << "Length of the String is : " << name.length();
}
