#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<string> nums(n);

    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    sort(nums.begin(), nums.end(), [&](string a, string b) {
        return a + b > b + a;
    });

    if(nums[0] == "0") {
        cout << "0";
        return 0;
    }

    for(string s : nums) {
        cout << s;
    }

    return 0;
}