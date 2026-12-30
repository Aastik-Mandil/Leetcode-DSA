class Solution {
public:
    int maxConsecutive(int bottom, int top, vector<int>& special) {
        // sort the special list
        sort(special.begin(), special.end());

        // diff from the bottom to 1st special floor
        int ans = special[0]-bottom;

        // calculate consecitive special floor difference
        for(int i=1; i<special.size(); i++){
            ans = max(ans, special[i]-special[i-1]-1);
        }

        // diff from the top to last special floor
        ans = max(ans, top-special.back());

        return ans;
    }
};
// PROBLEM:- https://leetcode.com/problems/maximum-consecutive-floors-without-special-floors/description/
