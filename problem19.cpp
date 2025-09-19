#include <iostream>
using namespace std;

int main() {
    int a;
    cin >> a;

    int category;

    if (a == 1)
        category = 1;
    else if (a == 2 || a == 3)
        category = 2;
    else if (a > 3 && a <= 10)
        category = 3;
    else if (a > 10 && a <= 20)
        category = 4;
    else if (a > 20)
        category = 5;
    else
        category = 0;

    switch (category) {
        case 1:
            cout << "3500" << endl;
            break;
        case 2:
            cout << "5500" << endl;
            break;
        case 3:
            cout << "8500" << endl;
            break;
        case 4:
            cout << "10500" << endl;
            break;
        case 5:
            cout << "the package cannot be shipped" << endl;
            break;
        default:
            cout << "invalid input" << endl;
    }

    return 0;
}
