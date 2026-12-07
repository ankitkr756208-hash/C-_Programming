
#include <bits/stdc++.h>
using namespace std;

int main() {
    int l, r;
    cin >> l >> r;

    bool found = false;

    for(int i = l; i <= r; i++) {

        int num = i;
        int digit = 0;

        // Count digits
        while(num > 0) {
            digit++;
            num /= 10;
        }

        num = i;  // Restore original number

        int sum = 0;

        // Calculate Armstrong sum
        while(num > 0) {
            int rem = num % 10;
            int power = 1;

            for(int j = 0; j < digit; j++) {
                power *= rem;
            }

            sum += power;
            num /= 10;
        }

        if(sum == i) {
            cout << i << " ";
            found = true;
        }
    }

    if(!found) {
        cout << -1;
    }

    return 0;
}
