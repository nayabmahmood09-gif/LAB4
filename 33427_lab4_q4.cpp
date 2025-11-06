 #include <iostream>
using namespace std;

int main() {
    int ntsmarks, fscmarks;

    cout << "Enter your obtained F.Sc marks in percentage: ";
    cin >> fscmarks;
    cout << "Enter your obtained NTS marks in percentage: ";
    cin >> ntsmarks;

    if (fscmarks < 0 || fscmarks > 100 || ntsmarks < 0 || ntsmarks > 100) {
        cout << "Invalid input. Marks should be between 0 and 100." << endl;
        return 1;
    }

    if (fscmarks > 70) {
        if (ntsmarks >= 70) {
            cout << "Allocated to Oxford University - IT Department" << endl;
        }
        else if (ntsmarks >= 60) {
            cout << "Allocated to Oxford University - Electronics Department" << endl;
        }
        else if (ntsmarks >= 50) {
            cout << "Allocated to Oxford University - Telecommunication Department" << endl;
        }
        else {
            cout << "No seat allocated at Oxford University based on your NTS marks." << endl;
        }
    }

    else if (fscmarks >= 60 && fscmarks <= 70) {
        if (ntsmarks >= 50) {
            cout << "Allocated to MIT - IT Department" << endl;
        }
    }

    else {
        cout << "No seat allocated based on your marks." << endl;
    }

    return 0;
}g++ main.cpp -o program
./program