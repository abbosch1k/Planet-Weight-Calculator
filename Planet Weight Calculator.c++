#include <iostream>
using namespace std;

int main() {
    double earthWeight;
    cout << "Enter your weight on Earth (kg): ";
    cin >> earthWeight;

    cout << "On Mars: " << earthWeight * 0.38 << " kg\n";
    cout << "On Jupiter: " << earthWeight * 2.34 << " kg\n";
    cout << "On Moon: " << earthWeight * 0.16 << " kg\n";
}
