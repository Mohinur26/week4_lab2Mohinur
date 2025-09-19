#include <iostream>
using namespace std;
int main() {
    srand(time(0));
    int number = rand() % 100;
    int guess;
    cout << "A random number is generated." << endl;
    cout << "Guess if it is even or odd (enter 0 for even, 1 for odd): ";
    cin >> guess;
    switch (number % 2) {
        case 0:
            cout << "The number was " << number << " (Even)." << endl;
            if (guess == 0)
                cout << "You guessed correctly!" << endl;
            else
                cout << "Wrong guess!" << endl;
            break;
        case 1:
            cout << "The number was " << number << " (Odd)." << endl;
            if (guess == 1)
                cout << "You guessed correctly!" << endl;
            else
                cout << "Wrong guess!" << endl;
            break;
    }
    return 0;
}
