#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long t;
    cin >> t;

    while (t--) {
        long long a, b, n;
        cin >> a >> b >> n;

        long long limit = a / b;

        if (n <= limit) {
            cout << 1 << "\n";
        } else {
            cout << (n - limit + 1) << "\n";
        }
    }

    return 0;
}
