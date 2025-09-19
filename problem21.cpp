#include <iostream>
using namespace std;
int main() {
    int month;
    cout<<"Please enter a number between 1 and 12: ";
    cin>>month;
    switch(month) {
        case 1:
            cout<<"In January, there is an Uzbek national holiday called 'Vatan himoyachilari kuni', 14 February"<<endl;
            break;
        case 2:
        case 4:
        case 6:
        case 7:
        case 8:
        case 11:
            cout<<"In February, April, June, July, August, November there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change."<<endl;
            break;
        case 3:
            cout<<"In March there is International Women's day, 8 March and Navruz, 21 March"<<endl;
            break;
        case 5:
            cout<<"In May, there is a national holiday called 'Xotira va qadrlash kuni', 9 May"<<endl;
            break;
        case 9:
            cout<<"In September, there is Independence day of Uzbekistan, 1 September"<<endl;
            break;

        case 10:
            cout<<"In October, there is Teachers' day, 1 October"<<endl;
            break;
        case 12:
            cout<<"In December, there is a New year celebrated widely in Uzbekistan, December 31"<<endl;
            break;
        default:
            cout<<"no such month number"<<endl;
            break;
    }
}