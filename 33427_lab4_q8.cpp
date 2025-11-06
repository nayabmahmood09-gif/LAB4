#include <iostream>
using namespace std;

int main() {
    int quantity, totalamount = 0;
    char type;

    cout << "How many items do you want? ";
    cin >> quantity;

    for (int i = 1; i <= quantity; i++) {
        cout << "Choose your item B-burger/P-pizza/S-sandwiches/F-fries: ";
        cin >> type;

        if (type == 'B') {
            cout << "It costs 200" << endl;
            totalamount += 200;
        }
        else if (type == 'P') {
            cout << "It costs 500" << endl;
            totalamount += 500;
        }
        else if (type == 'S') {
            cout << "It costs 150" << endl;
            totalamount += 150;
        }
        else if (type == 'F') {
            cout << "It costs 50" << endl;
            totalamount += 50;
        }
        else {
            cout << "Invalid choice!" << endl;
        }
    }

    cout << "Your total amount is: " << totalamount << endl;
    return 0;
}

g++ food_order.cpp -o food_order
./food_order
