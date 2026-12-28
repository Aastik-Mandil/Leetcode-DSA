class Solution {
    // check if string t exist as a subsequence
    bool hasCommon(string &s, string &t){
        int idx = 0;
        for(int i=0; i<s.size() && idx<t.size(); i++){
            if(s[i] == t[idx]){
                idx++;
            }
        }
        return idx >= t.size();
    }
public:
    string findLongestWord(string s, vector<string>& dictionary) {
        string ans = "";
        // traverse the list and only take those string whose length is atleast the current ans
        for(string &str: dictionary){
            if(str.size() < ans.size()){
                continue;
            }
            if(hasCommon(s, str)){
                if(str.size() > ans.size()){
                    ans = str;
                }
                else if(str.size() == ans.size() && ans > str){
                    ans = str;
                }
            }
        }
        return ans;
    }
};
// PROBLEM:- https://leetcode.com/problems/longest-word-in-dictionary-through-deleting/description/
