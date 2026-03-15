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
    
    vector<int> arr = {5,1,-4};
    cout << minMoves(arr);
    
    return 0;
}