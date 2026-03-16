#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long gcdSum(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefixGCD(n, 0);

        int maxi = INT_MIN;
        for(int i=0; i<n; i++){
            maxi = max(maxi, nums[i]);
            prefixGCD[i] = gcd(nums[i], maxi);
        }

        sort(prefixGCD.begin(), prefixGCD.end());

        long long ans = 0;
        int i=0, j=n-1;
        while(i<j){
            ans += gcd(prefixGCD[i++], prefixGCD[j--]);
        }

        return ans;
    }
};

int main() {
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif

    Solution sol;

    // --- INPUT ---

    // 1. Single integer
    // int n;
    // cin >> n;

    // 2. Two integers
    // int a, b;
    // cin >> a >> b;

    // 3. String input
    // string s;
    // cin >> s;

    // 4. Array / Vector input
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];

    // --- OUTPUT ---
    cout << sol.gcdSum(nums);
    
    
    
    return 0;
}