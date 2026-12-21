class Solution {
public:
    long long smallestNumber(long long num) {
        // check if it is negative
        bool neg = false;
        if(num < 0){
            neg = true;
            num = abs(num);
        }

        // store the freq of each digit
        vector<int> v(10, 0);
        while(num > 0){
            v[num%10]++;
            num/=10;
        }

        long long ans = 0;
        if(neg){
            // for negative num, create the maximum positive num
            for(int i=9; i>=0; i--){
                while(v[i] > 0){
                    ans = (10*ans) + i;
                    v[i]--;
                }
            }
            ans = 0 - ans;
        }
        else{
            // for positive num, first digit is the smallest followed by zero then all the digit in asc order
            for(int i=1; i<=9; i++){
                if(v[i] == 0){
                    continue;
                }
                if(ans == 0 && v[i] > 0){
                    ans = (10*ans) + i;
                    v[i]--;
                }
                while(v[0] > 0){
                    ans = (10*ans) + 0;
                    v[0]--;
                }
                while(v[i] > 0){
                    ans = (10*ans) + i;
                    v[i]--;
                }
            }
        }
        return ans;
    }
};
// PROBLEM:- https://leetcode.com/problems/smallest-value-of-the-rearranged-number/
