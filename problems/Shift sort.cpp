#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        string s;
        cin >> s;

        bool sorted = true;
        for (int i = 1; i < n; i++) {
            if (s[i] < s[i - 1]) {
                sorted = false;
                break;
            }
        }

        if (sorted) {
            cout << 0 << endl;
            continue;
        }

        int cnt1 = 0;
        int inversions = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] == '1') {
                cnt1++;
            } else { 
                inversions += cnt1;
            }
        }

        if (inversions == 1)
            cout << 1 << endl;
        else
            cout << 2 << endl;
    }

    return 0;
}
