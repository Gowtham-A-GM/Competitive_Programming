#include<bits/stdc++.h>
using namespace std;

void setupIO() {
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
}

int main() {
    setupIO();
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;

    while(t--){
        long long a, b, n;
        cin >> a >> b >> n;

        vector<int> arr(n,0);
        for(int i=0; i<n; i++) cin >> arr[i];

        int i = 0;
        long long ans = 0;
        while(i<n){
            while(b+arr[i]<=a) b+=arr[i++];

            ans += b-1;
            b = 1;
            i++;
            cout << ans << "-";
        }
        ans++;
        cout << ans << '\n';
    }
    
    return 0;
}