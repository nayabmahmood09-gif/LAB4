#include <iostream>
using namespace std;

int main() {
    char coffeeType, sizeChoice, manualChoice;
    bool isDouble = false;
    int totalTime = 0;

    cout << "Enter coffee type (B = Black, W = White): ";
    cin >> coffeeType;

    cout << "Is cup size double? (Y/N): ";
    cin >> sizeChoice;
    if (sizeChoice == 'Y' || sizeChoice == 'y')
        isDouble = true;

    cout << "Is coffee manual? (Y/N): ";
    cin >> manualChoice;

    cout << "\n=== Making Coffee ===\n";

    if (coffeeType == 'W' || coffeeType == 'w') { // White Coffee
        cout << "Put Water (15 min)\n"; totalTime += 15;
        cout << "Add Sugar (15 min)\n"; totalTime += 15;
        cout << "Mix Well (20 min)\n"; totalTime += 20;
        cout << "Add Coffee (2 min)\n"; totalTime += 2;
        cout << "Add Milk (4 min)\n"; totalTime += 4;
        cout << "Mix Well (20 min)\n"; totalTime += 20;
    } 
    else { // Black Coffee
        cout << "Put Water (20 min)\n"; totalTime += 20;
        cout << "Add Sugar (20 min)\n"; totalTime += 20;
        cout << "Mix Well (25 min)\n"; totalTime += 25;
        cout << "Add Coffee (15 min)\n"; totalTime += 15;
        cout << "Mix Well (25 min)\n"; totalTime += 25;
    }

    if (isDouble) {
        totalTime = totalTime + (totalTime / 2); // add 50%
    }

    cout << "Total Time = " << totalTime << " minutes\n";
    return 0;
}


g++ coffee_machine.cpp -o coffee_machine
./coffee_machine
