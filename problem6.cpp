#include <iostream>
#include <cmath>
using namespace std;
int main() {
    double a, b, c;
    cin >> a >> b >> c;
    double x = pow(b, 2) - 4 * a * c;
    if (x > 0) {
        double y = (-b + sqrt(x)) / (2 * a);
        double z = (-b - sqrt(x)) / (2 * a);
        cout << y << " " << z << endl;
    }else {
        cout << " no solution" << endl;
    }

}