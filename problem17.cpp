#include <iostream>
using namespace std;
int main() {
    int a;
    cout<<"enter an integer number: "<<endl;
    cin>>a;
    int category;
    if (a>0)
        category=1;
    else if (a<0)
        category=-1;
    else
        category=0;
    switch(category) {
        case 1:
            cout<<"number is positive"<<endl;
            break;
            case -1:
            cout<<"number is negative"<<endl;
            break;
            case 0:
            cout<<"number is zero"<<endl;
            break;

    }

}