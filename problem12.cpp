#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a three-digit integer: ";
    cin >> number;

    int original = number;
    int reversed = 0;
    reversed = (number % 10) * 100;
    number /= 10;
    reversed += (number % 10) * 10;
    number /= 10;
    reversed += number;

    if (original == reversed) {
        cout << original << " is a palindrome";
    } else {
        cout << original << " is not a palindrome";
    }

    return 0;
}