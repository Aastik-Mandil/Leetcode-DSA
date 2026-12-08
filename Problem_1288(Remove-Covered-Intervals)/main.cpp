class Solution {
public:
    int removeCoveredIntervals(vector<vector<int>>& intervals) {
        // sort intervals into asc order
        sort(intervals.begin(), intervals.end(), [](vector<int> &a, vector<int> &b){
            if(a[0] == b[0]){
                return a[1] > b[1];
            }
            return a[0] < b[0];
        });

        // compare consecutively and remove the overlapped interval
        for(int i=intervals.size()-2; i>=0;){
            if(i+1 >= intervals.size()){
                i--;
                continue;
            }
            int a = intervals[i+1][0];
            int b = intervals[i+1][1];
            int c = intervals[i][0];
            int d = intervals[i][1];
            if(c <= a && b <= d){
                intervals.erase(intervals.begin()+i+1);
            }
            else{
                i--;
            }
        }
        return intervals.size();
    }
};
// PROBLEM:- https://leetcode.com/problems/remove-covered-intervals/description/
