class Solution {
    // check prime number or not
    bool isPrime(int n){
        if(n == 1){
            return false;
        }
        if(n < 4){
            return true;
        }
        int val = sqrt(n);
        for(int i=2; i<=val; i++){
            if(n%i == 0){
                return false;
            }
        }
        return true;
    }
public:
    int minOperations(vector<int>& nums) {
        int ans = 0;
        // traverse the list and check condition
        for(int i=0; i<nums.size(); i++){
            int val = nums[i];
            if(i%2 == 0){
                // Elements at even indices are prime numbers
                while(!isPrime(val)){
                    val++;
                    ans++;
                }
            }
            else{
                // Elements at odd indices are non-prime numbers
                while(isPrime(val)){
                    val++;
                    ans++;
                }
            }
        }
        return ans;
    }
};
// PROBLEM:- https://leetcode.com/problems/minimum-operations-to-transform-array-into-alternating-prime/description/
