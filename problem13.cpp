#include <iostream>
using namespace std;
int main() {
    char color;
    cout<<"Please enter your traffic light color: g-green, y-yellow, r-red"<<endl;
    cin>>color;
    switch(color) {
        case 'g':
            cout<<"Go!"<<endl;
            break;
        case 'y':
            cout<<"Get ready!"<<endl;
            break;
        case 'r':
            cout<<"Stop!"<<endl;
            break;
        default:
            cout<<"Wrong color type"<<endl;
    }
    }
