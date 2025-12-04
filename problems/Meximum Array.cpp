#include <iostream>
using namespace std;

int main() {
    int t;
    cout << "Enter number of test cases: ";
    cin >> t;

    while (t--) {
        int n;
        cout << "\nEnter n: ";
        cin >> n;

        int freq[101] = {0};
        cout << "Enter elements of A: ";
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            freq[x]++;
        }

        int result = 0;

        for (int i = 0; i <= 100; i++) {
            if (freq[i] == 0) {
                result = i;
                break;
            } else if (freq[i] == 1) {
                result = i + 1;
                break;
            }
        }

        cout << "Minimum score: " << result << "\n";
    }

    return 0;
}




