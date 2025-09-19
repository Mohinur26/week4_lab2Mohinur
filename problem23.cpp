#include <iostream>
using namespace std;
int main() {
    srand(time(0));
    int rank = rand() % 13;
    int suit = rand() % 4;
    cout << "You picked: ";
    switch(rank) {
        case 0: cout << "Ace"; break;
        case 1: cout << "2"; break;
        case 2: cout << "3"; break;
        case 3: cout << "4"; break;
        case 4: cout << "5"; break;
        case 5: cout << "6"; break;
        case 6: cout << "7"; break;
        case 7: cout << "8"; break;
        case 8: cout << "9"; break;
        case 9: cout << "10"; break;
        case 10: cout << "Jack"; break;
        case 11: cout << "Queen"; break;
        case 12: cout << "King"; break;
    }

    cout << " of ";
    switch(suit) {
        case 0: cout << "Clubs"; break;
        case 1: cout << "Diamonds"; break;
        case 2: cout << "Hearts"; break;
        case 3: cout << "Spades"; break;
    }

    cout << endl;
    return 0;
}
