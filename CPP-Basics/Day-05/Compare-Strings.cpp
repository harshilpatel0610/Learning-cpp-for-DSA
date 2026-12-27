#include <iostream>
using namespace std;

int main (){
    string string1;
    string string2;
    
    int count = 0;
    cout << "Enter String 1 : ";
    getline(cin, string1);
    

    cout << "Enter String 2 : ";
    getline(cin, string2);
    

    if(string1 == string2){
        cout << "Strings are Equal :) ";
    }
    else {
        cout << "Strings are UnEqual :( ";
    }
}
