#include <iostream>
using namespace std;

int main() {
    long n;
    cout << "Enter the number :" ;
    cin >> n;

    int result = 1;

    for (int i = 1; i <= n; i++) {
        result *= 2;
    }

    cout << result << endl;

    return 0;
}
