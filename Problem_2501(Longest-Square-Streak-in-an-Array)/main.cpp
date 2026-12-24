class Solution {
public:
    int longestSquareStreak(vector<int>& nums) {
        // sort the nums
        sort(nums.begin(), nums.end());

        // track of the longest square value count
        unordered_map<int, int> mp;
        int maxi = 0;
        for(int &num: nums){
            int val = sqrt(num);
            if(val*val == num){
                mp[num] = 1+mp[val];
            }
            else{
                mp[num] = 1;
            }
            maxi = max(maxi, mp[num]);
        }
        return maxi == 1 ? -1 : maxi;
    }
};
// PROBLEM:- https://leetcode.com/problems/longest-square-streak-in-an-array/description/
