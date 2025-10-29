#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ll t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        ll x;
        for (ll i = 0; i < n; i++) cin >> x;

        if (n % 2 == 0) {
            cout << 2 << "\n";
            cout << "1 " << n << "\n";
            cout << "1 " << n << "\n";
        } else {
            cout << 4 << "\n";
            cout << "1 " << n << "\n";
            cout << "1 " << n - 1 << "\n";
            cout << n - 1 << " " << n << "\n";
            cout << n - 1 << " " << n << "\n";
        }
    }
    return 0;
}
