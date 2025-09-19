#include <iostream>
using namespace std;
int main() {
    char lang;
    cout<<"Please enter your language: u-uzbek, r-russian, g-german, e-english"<<endl;
    cin>>lang;
    switch(lang) {
        case 'u':
            cout<<"Assalomu aleykum"<<endl;
            break;
        case 'r':
            cout<<"Privet"<<endl;
            break;
        case 'g':
            cout<<"Hallo"<<endl;
        case 'e':
            cout<<"Hello"<<endl;
            break;
        default:
            cout<<"I don't know this language"<<endl;
    }
}