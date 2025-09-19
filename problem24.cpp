#include <iostream>
using namespace std;
int main() {
    srand(time(0));
    int generated = rand() % 90 + 10;
    int guess;
    cout << "Guess a two-digit number: ";
    cin >> guess;
    int g1 = generated / 10;
    int g2 = generated % 10;
    int u1 = guess / 10;
    int u2 = guess % 10;

    cout << "Generated number: " << generated << endl;

    switch ( (guess == generated) ? 1 :
             (g1 == u1 || g1 == u2 || g2 == u1 || g2 == u2) ? 2 : 0 ) {
        case 1:
            cout << "Accuracy: 100%" << endl;
            break;
        case 2:
            cout << "Accuracy: 50%" << endl;
            break;
        default:
            cout << "Accuracy: 0%" << endl;
            break;
             }

    return 0;
}
