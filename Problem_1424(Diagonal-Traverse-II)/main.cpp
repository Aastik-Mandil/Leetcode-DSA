class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& nums) {
        int n = nums.size();

        // find the maximum value of row_idx + col_idx
        int maxi = 0;
        for(int i=0; i<n; i++){
            if(maxi < (i + nums[i].size())){
                maxi = i + nums[i].size();
            }
        }

        // store value such that it will store in the list of position row_idx + col_idx
        vector<vector<int>> temp(maxi);
        for(int i=0; i<n; i++){
            for(int j=0; j<nums[i].size(); j++){
                temp[i+j].push_back(nums[i][j]);
            }
        }
        
        // concatenate the values
        vector<int> ans;
        for(int i=0; i<temp.size(); i++){
            for(int j=temp[i].size()-1; j>=0; j--){
                ans.push_back(temp[i][j]);
            }
        }
        return ans;
    }
};
// PROBLEM:- https://leetcode.com/problems/diagonal-traverse-ii/description/
