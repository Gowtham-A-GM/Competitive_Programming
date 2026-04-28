#include <bits/stdc++.h>
using namespace std;

class BitManipulation {
public:
    string numToBin(int num){ // TC: O(log2(n)), SC: O(log2(n))
        string binStr = "";
        while(num!=0){
            if(num%2==0) binStr += '0';
            else binStr += '1';

            num/=2;
        }

        reverse(binStr.begin(), binStr.end());
        return binStr;
    }

    int binToNum(string binStr){ // TC: O(n), SC: O(1)
        int num = 0;
        int powN = 1;
        for(int i=binStr.size()-1; i>=0; i--){
            if(binStr[i]=='1'){
                num += powN;
            }
            powN *= 2;
        }

        return num;
    }

    void swap2Nums(int& a, int& b){
        a = a^b;
        b = a^b;
        a = a^b;
    }

    bool checkSetBit(int n, int pos){
        return (n & (1<<pos));
        // OR
        // return (1 & (1>>pos));
    }

    int set_ithBit(int n, int i){
        return (n | (1<<i));
    }

    int clear_ithBit(int n, int i){
        return (n & ~(1<<i));
    }

    int toggle_ithBit(int n, int i){
        return (n ^ (1<<i));
    }

    int unsetLastSetBit(int n){
        return (n & n-1);
    }

    int setLastUnsetBit(int n){
        return (n & n+1);
    }

    bool checkPowerOf2(int n){
        return ((n & n-1) == 0);
    }

    int cntNoSetBit(int n){
        int cnt = 0;
        while(n>1){
            cnt += n&1;
            n = n>>1;
        }
        if(n) cnt++;

        return cnt;
    }
    
};

int main() {
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif

    BitManipulation bitmap;

    cout << "Number to Binary(string): " << bitmap.numToBin(13) << endl;
    cout << "Binary(string) to Number: " << bitmap.binToNum("1101") << endl;

    int a = 10; // 00...1010
    int b = 5;  // 00...0110
    cout << "a: " << a << ", b: " << b << endl;

    // AND -> a&b
    cout << "a AND b: " << (a&b) << endl;

    // OR -> a|b
    cout << "a OR b: " << (a|b) << endl;

    // XOR -> a^b; odd no of 1 -> 1, even no of 1 -> 0
    cout << "a XOR b: " << (a^b) << endl;

    // Right Shift -> a>>k; formula: a/(2^k)
    cout << "a >> K: " << (a>>2) << endl;

    // Left Shift -> a<<k; formula: a*(2^k)
    cout << "a << K: " << (a<<31) << endl;

    // NOT -> 1. Flip All the Bits, 2.{to see the stored number} If sign bit(leftmost Bit) is 1, then do 2's complement for the remaining bits(x________) else no change
    cout << "NOT b: " << (~b) << endl;
    cout << "NOT b: " << (~2) << endl;
    cout << "NOT b: " << ((~2)& 11) << endl;
    cout << "NOT b: " << bitmap.numToBin(~2) << endl;

    // Important Tricks
    // 1. Swap 2 Numbers
    a = 10, b = 20;
    bitmap.swap2Nums(a, b);
    cout << "SWAP 2 NO. : " << a << " " << b << endl;

    // 2. Check pos Bit is Set Bit
    cout << "CHECK SET BIT: " << bitmap.checkSetBit(10, 2) << endl;

    // 3. Set ith Bit
    cout << "SET ith BIT: " << bitmap.set_ithBit(10, 1) << endl;

    // 4. Clear ith Bit
    cout << "Clear ith BIT: " << bitmap.clear_ithBit(10, 1) << endl;

    // 5. Toggle ith Bit
    cout << "Toggle ith BIT: " << bitmap.toggle_ithBit(10, 2) << endl;

    // 6. Remove Last Set Bit
    cout << "Remove Last Set Bit: " << bitmap.unsetLastSetBit(10) << endl;

    // 7. Check Power of 2
    cout << "Check Power of 2: " << bitmap.checkPowerOf2(16) << endl;

     // 8. Count No of Set Bits
    cout << "Count No of Set Bits: " << bitmap.cntNoSetBit(7) << endl;
        
    return 0;
}