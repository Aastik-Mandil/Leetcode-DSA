class Solution {
public:
    vector<int> advantageCount(vector<int>& nums1, vector<int>& nums2) {
        // sort the nums1
        sort(nums1.begin(), nums1.end());

        // store nums2 along with idx
        vector<vector<int>> v;
        for(int i=0; i<nums2.size(); i++){
            v.push_back({nums2[i], i});
        }
        // sort nums2
        sort(v.begin(), v.end());

        // compare value based on the sorted nums1
        int i=0, j=nums1.size()-1;
        vector<int> ans(nums1.size());
        for(int k=v.size()-1; k>=0; k--){
            vector<int> val = v[k];
            int v = val[0];
            int idx = val[1];
            if(v >= nums1[j]){
                ans[idx] = nums1[i++];
            }
            else{
                ans[idx] = nums1[j--];
            }
        }
        return ans;
    }
};
// PROBLEM:- https://leetcode.com/problems/advantage-shuffle/description/
