#include <iostream>
using namespace std;
int main() {
    int a, b, c;
    cin >> a >> b >> c;
    if (a > b) {
        if (a>c) {
            cout << a << " is the largest" << endl;
        }
    }
    else if (b > a) {
        if (b>c) {
            cout << b << " is the largest" << endl;
        }
        else if (c>a) {
            if (c>b) {
                cout << c << " is the largest" << endl;
            }
        }
    }
}