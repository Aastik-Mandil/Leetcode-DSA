class Solution {
    long long countPairs(vector<long long> &nums, long long limit){
        long long ans = 0;
        long long i = 0, j = nums.size()-1;
        // use two-pointer to check the possible sum within the limit
        while(i<j){
            if((nums[i] + nums[j]) <= limit){
                // if the ith and jth pair sum lies within limit
                ans += (j-i);
                i++;
            }
            else{
                // if the ith and jth pair sum lies outside the limit
                j--;
            }
        }
        return ans;
    }
public:
    long long countFairPairs(vector<int>& vals, int lower, int upper) {
        long long n = vals.size();
        if(n == 1){
            return 0;
        }
        vector<long long> nums;
        for(int &val: vals){
            nums.push_back(static_cast<long long>(val));
        }

        sort(nums.begin(), nums.end());

        long long st = lower;
        long long ed = upper;

        // if all pairs sum lies within range
        if((nums[0] + nums[1]) >= st && (nums[n-1] + nums[n-2]) <= ed){
            if(n%2 == 0){
                return ((n/2) * (n-1));
            }
            return (((n-1)/2) * n);
        }
        // if no pairs sum lies with range
        if((nums[0] + nums[1]) > ed || (nums[n-1] + nums[n-2]) < st){
            return 0;
        }

        return countPairs(nums, upper) - countPairs(nums, st-1);
    }
};
// PROBLEM:- https://leetcode.com/problems/count-the-number-of-fair-pairs/description/
