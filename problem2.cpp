#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    if (0 <= n ) {
        if (n%2==0) {
            cout << "The number is positive and even" << endl;
        }
        else {
            cout << "The number is positive and odd" << endl;
        }
    }
    if (0 >= n ) {
        if (n % 2==0) {
            cout << "The number is negative and even" << endl;
        }
        else {
            cout << "The number is negative and odd" << endl;
        }
    }
}