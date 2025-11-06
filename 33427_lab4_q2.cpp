#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Enter three side lengths of the triangle: ";
    cin >> a >> b >> c;

    if (a == b && a == c) {
        cout << "Triangle is equilateral";
    }
    else if (a != b && b != c && a != c) {
        cout << "Triangle is scalene";
    }
    else {
        cout << "Triangle is isosceles";
    }

    return 0;
}
g++ main.cpp -o triangle
./triangle