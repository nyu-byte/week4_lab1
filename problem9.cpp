#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    if(n < 20 && n > 0) {
        cout <<"too slow"<< endl;
    }else if (n >= 20 && n <= 80) {
        cout <<"just right"<< endl;
    }else {
        cout <<"too fast"<< endl;
    }
}