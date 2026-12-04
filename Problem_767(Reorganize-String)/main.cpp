typedef pair<int, char> P;

class Solution {
public:
    string reorganizeString(string s) {
        // calculate the freq of chars
        vector<int> v(26, 0);
        for(char &ch: s){
            v[ch-'a']++;
        }

        // store into max-heap
        priority_queue<P, vector<P>> pq; // {freq, char}
        for(int i=0; i<26; i++){
            if(v[i] == 0){
                continue;
            }
            pq.push({v[i], i+'a'});
        }

        P last = {0, '#'}; // store the last used char with remaining freq
        string ans = "";
        while(pq.size() > 0){
            int cnt = pq.top().first;
            char ch = pq.top().second;
            pq.pop();
            ans.push_back(ch);
            // store back if any character remain from the last to last place
            if(last.first != 0){
                pq.push({last.first, last.second});
            }
            if(cnt > 1){
                last = {cnt-1, ch};
            }
            else{
                last = {0, '#'};
            }
        }

        // use the remaining 1 char
        if(last.first != 0){
            ans.push_back(last.second);
        }

        // compare the size
        if(ans.size() != s.size()){
            return "";
        }

        // cross check if two same chars are at consecutive position
        for(int i=1; i<ans.size(); i++){
            if(ans[i] == ans[i-1]){
                return "";
            }
        }
        return ans;
    }
};
// PROBLEM:- https://leetcode.com/problems/reorganize-string/description/
