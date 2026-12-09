class Solution {
public:
    vector<int> findRightInterval(vector<vector<int>>& intervals) {
        int n = intervals.size();

        // store the index too
        for(int i=0; i<n; i++){
            intervals[i].push_back(i);
        }

        // sort intervals based on start time
        sort(intervals.begin(), intervals.end());

        // search for the best possible idx
        vector<int> ans(n, -1);
        for(int i=0; i<n; i++){
            vector<int> interval = intervals[i];
            int ed = interval[1];
            int idx = interval[2];
            for(int j=i; j<n; j++){
                if(intervals[j][0] >= ed){
                    ans[idx] = intervals[j][2];
                    break;
                }
            }
        }
        return ans;
    }
};
// PROBLEM:- https://leetcode.com/problems/find-right-interval/description/
