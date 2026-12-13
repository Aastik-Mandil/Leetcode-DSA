class Solution {
public:
    vector<vector<string>> wordSquares(vector<string>& words) {
        int n = words.size();
        set<vector<string>> s;
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                for(int k=0; k<n; k++){
                    for(int l=0; l<n; l++){
                        if(i == j || i == k || i == l || j == k || j == l || k == l){
                            continue;
                        }

                        vector<string> v = {words[i], words[j], words[k], words[l]};
                        string top = v[0];
                        string left = v[1];
                        string right = v[2];
                        string bottom = v[3];
                        if(top[0] == left[0] && top[3] == right[0] && bottom[0] == left[3] && bottom[3] == right[3]){
                            s.insert(v);
                        }
                    }
                }
            }
        }

        vector<vector<string>> ans;
        for(auto itr=s.begin(); itr!=s.end(); itr++){
            ans.push_back(*itr);
        }
        return ans;
    }
};
// PROBLEM:- https://leetcode.com/problems/word-squares-ii/
