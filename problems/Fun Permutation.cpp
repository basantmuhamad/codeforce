#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        int* p = new int[n];
        int* q = new int[n];

        for (int i = 0; i < n; i++)
            cin >> p[i];

        for (int i = 0; i < n; i += 2) {
            if (i + 1 < n) {
                q[i] = i + 2;
                q[i + 1] = i + 1;
            } else {
                q[i] = i + 1; 
            }
        }

        for (int i = 0; i < n; i++)
            cout << q[i] << " ";
        cout << "\n";

        delete[] p;
        delete[] q;
    }

    return 0;
}
