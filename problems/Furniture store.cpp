#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int a[105];
        for (int i = 1; i <= n; i++)
            cin >> a[i];

        int min_so_far = 1000000;   
        int bad[105], k = 0;       

        for (int i = 1; i <= n; i++) {
            if (a[i] > min_so_far) {
                bad[k++] = i;      
            } else {
                min_so_far = a[i];
            }
        }

        cout << k << endl;
        for (int i = 0; i < k; i++)
            cout << bad[i] << (i+1<k ? ' ' : '\n');
    }

    return 0;
}
