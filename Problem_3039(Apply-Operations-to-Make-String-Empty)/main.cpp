class Solution {
public:
    string lastNonEmptyString(string s) {
        vector<int> v(26, 0);
        int maxi = 0;
        for(char &ch: s){
            v[ch-'a']++;
            maxi = max(maxi, v[ch-'a']);
        }

        string ans = "";
        for(int i=s.size()-1; i>=0; i--){
            if(v[s[i]-'a'] == maxi){
                ans = s[i] + ans;
                v[s[i]-'a'] -= maxi;
            }
        }
        return ans;
    }
};
// PROBLEM:- https://leetcode.com/problems/apply-operations-to-make-string-empty/description/
