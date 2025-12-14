#include<bits/stdc++.h>
using namespace std;

void setupIO() {
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
}

long long minMoves(vector<int>& balance) {
    int n = balance.size();
    long long ans = 0;

    int negIdx = -1;
    long long sum = 0;
    for(int i=0; i<n; i++){
        sum += balance[i];
        if(balance[i]<0){
            negIdx = i;
        }
    }

    if(sum < 0) return -1;
    if(negIdx==-1) return 0;

    long long need = -balance[negIdx];
    balance[negIdx] = 0;

    int i = (negIdx - 1 + n) % n;
    int j = (negIdx + 1) % n;

    while (need > 0) {

        while (balance[i] == 0 && i != negIdx)
            i = (i - 1 + n) % n;

        while (balance[j] == 0 && j != negIdx)
            j = (j + 1) % n;

        int iDis = min(abs(negIdx - i), n - abs(negIdx - i));
        int jDis = min(abs(negIdx - j), n - abs(negIdx - j));

        if (balance[i] > 0 && (balance[j] == 0 || iDis <= jDis)) {
            long long take = min((long long)balance[i], need);
            ans += take * iDis;
            balance[i] -= take;
            need -= take;
        } else if (balance[j] > 0) {
            long long take = min((long long)balance[j], need);
            ans += take * jDis;
            balance[j] -= take;
            need -= take;
        } else {
            break;
        }
    }

    return (need == 0 ? ans : -1);
        
}

int main() {
    setupIO();
    
    vector<int> arr = {5,1,-4};
    cout << minMoves(arr);
    
    return 0;
}