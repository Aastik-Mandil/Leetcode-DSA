class Solution {
public:
    int minimumCost(int m, int n, vector<int>& horizontalCut, vector<int>& verticalCut) {
        // sort the horizontalCut, verticalCut in desc order
        sort(horizontalCut.begin(), horizontalCut.end(), greater<int>());
        sort(verticalCut.begin(), verticalCut.end(), greater<int>());

        int ans = 0;
        int i = 0, j = 0;
        // take the largest from both the list based on the indexes
        while(i<horizontalCut.size() && j<verticalCut.size()){
            if(horizontalCut[i] < verticalCut[j]){
                ans += (verticalCut[j] * (i + 1));
                j++;
            }
            else{
                ans += (horizontalCut[i] * (j + 1));
                i++;
            }
        }
        while(i<horizontalCut.size()){
            ans += (horizontalCut[i] * (j + 1));
            i++;
        }
        while(j<verticalCut.size()){
            ans += (verticalCut[j] * (i + 1));
            j++;
        }
        return ans;
    }
};
// PROBLEM:- https://leetcode.com/problems/minimum-cost-for-cutting-cake-i/description/
