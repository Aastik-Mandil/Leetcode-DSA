class Solution {
    void merge(vector<int>& nums, int st, int mid, int ed){
        int i = st, j = mid + 1, k = 0;
        vector<int> temp(ed-st+1);
        while(i<=mid && j<=ed){
            if(nums[i] <= nums[j]){
                temp[k++] = nums[i++];
            }
            else{
                temp[k++] = nums[j++];
            }
        }
        while(i<=mid){
            temp[k++] = nums[i++];
        }
        while(j<=ed){
            temp[k++] = nums[j++];
        }
        for(int i=0; i<temp.size(); i++){
            nums[i+st] = temp[i];
        }
    }
    void mergeSort(vector<int>& nums, int st, int ed){
        if(st == ed){
            return;
        }
        // split into half
        int mid = st + ((ed - st) / 2);
        mergeSort(nums, st, mid);
        mergeSort(nums, mid+1, ed);
        // merge the two lists
        merge(nums, st, mid, ed);
    }
public:
    vector<int> sortArray(vector<int>& nums) {
        int st = 0, ed = nums.size()-1;
        mergeSort(nums, st, ed);
        return nums;
    }
};
// PROBLEM:- https://leetcode.com/problems/sort-an-array/description/
