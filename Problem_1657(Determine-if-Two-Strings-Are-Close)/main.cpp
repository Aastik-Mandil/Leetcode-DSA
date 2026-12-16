class Solution {
    // calculate the freq count
    unordered_map<int, int> freqCount(string s){
        unordered_map<char, int> mp;
        for(char &ch: s){
            mp[ch]++;
        }
        unordered_map<int, int> res;
        for(auto itr=mp.begin(); itr!=mp.end(); itr++){
            res[itr->second]++;
        }
        return res;
    }
public:
    bool closeStrings(string word1, string word2) {
        // compare both words size
        if(word1.size() != word2.size()){
            return false;
        }

        // check if all chars are same
        unordered_map<char, bool> temp;
        for(char &ch: word1){
            temp[ch] = true;
        }
        for(char &ch: word2){
            if(temp[ch] == false){
                return false;
            }
        }

        // get the freq count
        unordered_map<int, int> mp1 = freqCount(word1);
        unordered_map<int, int> mp2 = freqCount(word2);
        if(mp1.size() != mp2.size()){
            return false;
        }

        // compare the frequency count are same or not
        for(auto itr=mp1.begin(); itr!=mp1.end(); itr++){
            if(itr->second != mp2[itr->first]){
                return false;
            }
        }
        return true;
    }
};
// PROBLEM:- https://leetcode.com/problems/determine-if-two-strings-are-close/description/
