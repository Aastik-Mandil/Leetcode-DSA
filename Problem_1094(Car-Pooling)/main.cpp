class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        // sort on the basis of src
        sort(trips.begin(), trips.end(), [](vector<int> &a, vector<int> &b){
            return a[1] < b[1];
        });

        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pq; // {dest, cnt}
        for(vector<int> &trip: trips){
            int cnt = trip[0];
            int st = trip[1];
            int ed = trip[2];

            // empty all the seats who hasbeen left
            while(pq.size() > 0 && pq.top()[0] <= st){
                capacity += pq.top()[1];
                pq.pop();
            }
            if(cnt > capacity){
                return false;
            }
            capacity -= cnt;
            pq.push({ed, cnt});
        }
        return true;
    }
};
// PROBLEM:- https://leetcode.com/problems/car-pooling/description/
