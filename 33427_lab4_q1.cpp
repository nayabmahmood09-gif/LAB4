#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> num;

    int original = n; 
   
 while (abs(n) >= 10 || num<=) {
        int lastDigit = n % 10;        
        int rest = num / 10;              
        n = rest - (2 * lastDigit);     
        cout << "Currunt value " << num << endl;
    }

    if (n == 0 || n == 7 || n == -7) {
        cout " The number is divisible by 7." << endl;
    } 
    else {
        cout << " The number is NOT divisible by 7." << endl;
    }

    return 0;
}
g++ divisible_by_7.cpp -o divisible_by_7
./divisible_by_7

