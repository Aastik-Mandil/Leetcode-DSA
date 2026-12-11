class Solution {
public:
    vector<int> findGoodIntegers(int n) {
        // get the max value of a
        int val = n/2;
        val = cbrt(val);

        // store all possible x value
        unordered_map<int, int> mp; // {x: freq_x}
        for(int a=0; a<=val; a++){
            for(int b=a; b<=(cbrt(n - pow(a, 3)) + 1); b++){
                mp[pow(a, 3) + pow(b, 3)]++;
            }
        }

        // only take x which satisfy the condition(x < n && freq_x >= 2)
        vector<int> ans;
        for(auto itr=mp.begin(); itr!=mp.end(); itr++){
            if(itr->second >= 2 && itr->first <= n){
                ans.push_back(itr->first);
            }
        }

        // sort the list
        sort(ans.begin(), ans.end());
        return ans;
    }
};
// PROBLEM:- https://leetcode.com/problems/integers-with-multiple-sum-of-two-cubes/description/
