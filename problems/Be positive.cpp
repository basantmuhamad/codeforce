#include <iostream>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {

        int n;
        cin >> n;

        int zeros = 0;
        int neg = 0;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;

            if (x == 0)
                zeros++;
            else if (x == -1)
                neg++;
        }

        int cost = zeros; 
        if (neg % 2 == 1)
            cost += 1;

        cout << cost << endl;
    }

    return 0;
}

