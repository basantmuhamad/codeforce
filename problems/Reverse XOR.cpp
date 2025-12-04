#include <iostream>
#include <string>
using namespace std;

int reverseBinary(int x) {
    string b = "";
    while (x > 0) {
        char bit = (x % 2) + '0';
        b += bit;
        x /= 2;
    }

    int val = 0;
    for (size_t i = 0; i < b.size(); i++) {
        val = val * 2 + (b[i] - '0'); 
    }
    return val;
}

int main() {
    int t;
    cout << "Enter number of test cases: ";
    cin >> t;

    while (t--) {
        int n;
        cout << "Enter n: ";
        cin >> n;

        bool ok = false;

        for (int x = 1; x <= 1000; x++) {
            int fx = reverseBinary(x);
            if ((x ^ fx) == n) { 
                ok = true;
                break;
            }
        }

        if (ok)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }

    return 0;
}