typedef pair<int, int> P;

class Solution {
public:
    int maxProfitAssignment(vector<int>& difficulty, vector<int>& profit, vector<int>& worker) {
        int n = difficulty.size();

        // store into max-heap
        priority_queue<P, vector<P>> pq; // {profit, difficulty}
        for(int i=0; i<n; i++){
            pq.push({profit[i], difficulty[i]});
        }

        // sort the worker in desc
        sort(worker.begin(), worker.end(), greater<int>());

        // calculate the maximum profit by assigning working to the job
        int ans = 0;
        for(int &val: worker){
            while(pq.size() > 0 && pq.top().second > val){
                pq.pop();
            }
            if(pq.size() > 0){
                ans += pq.top().first;
            }
        }
        return ans;
    }
};
// PROBLEM:- https://leetcode.com/problems/most-profit-assigning-work/description/
