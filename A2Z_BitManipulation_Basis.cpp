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
    
};

int main() {
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif

    BitManipulation bitmap;

    cout << "Number to Binary(string): " << bitmap.numToBin(13) << endl;
    cout << "Binary(string) to Number: " << bitmap.binToNum("1101") << endl;

    
    
    
    return 0;
}