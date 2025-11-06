#include <iostream>
using namespace std;

int main() {
    double totalCalories, fatGrams, caloriesFromFat, fatPercentage;

    cout << "Enter the total number of calories in your product: ";
    cin >> totalCalories;

    cout << "Enter the number of fat grams: ";
    cin >> fatGrams;

    if (totalCalories < 0 || fatGrams < 0) {
        cout << "<Error: Calories and fat grams must be non-negative.>" << endl;
        return 1;
    }

    caloriesFromFat = fatGrams * 9;

    if (caloriesFromFat > totalCalories) {
        cout << "<Error: Calories from fat cannot be greater than total calories.>" << endl;
        cout << "<Please check your input.>" << endl;
        return 1;
    }

    fatPercentage = (caloriesFromFat / totalCalories) * 100;

    cout << "Calories from fat: " << caloriesFromFat << endl;
    cout << "Percentage of calories from fat: " << fatPercentage << "%" << endl;

    if (fatPercentage < 30) {
        cout << "This food is low in fat." << endl;
    }

    return 0;
}
g++ main.cpp -o calories
./calories