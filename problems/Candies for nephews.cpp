#include <iostream>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int r = n % 3;
        int ans;

        if (r == 0)
            ans = 0;
        else if (r == 1)
            ans = 2;
        else
            ans = 1;

        cout << ans << endl;
    }

    return 0;
}
