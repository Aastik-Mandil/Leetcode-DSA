// custom sorting of the letter logs
bool cond(string &a, string &b){
    int stA = a.find(' ');
    int stB = b.find(' ');

    string contentA = a.substr(stA+1, a.size());
    string contentB = b.substr(stB+1, b.size());

    if(contentA != contentB){
        return contentA < contentB;
    }

    string identifierA = a.substr(0, stA);
    string identifierB = b.substr(0, stB);

    return identifierA < identifierB;
}

class Solution {
    // check if it is digit log or not
    bool isDigitLog(string s){
        int st = s.find(' ');
        for(int i=st+1; i<s.size(); i++){
            if(s[i] == ' '){
                continue;
            }
            else if(s[i]>='a' && s[i]<='z'){
                return false;
            }
        }
        return true;
    }
public:
    vector<string> reorderLogFiles(vector<string>& logs) {
        // seperate the letter log and digit logs
        vector<string> digitLogs, letterLogs;
        for(string &log: logs){
            if(isDigitLog(log)){
                digitLogs.push_back(log);
            }
            else{
                letterLogs.push_back(log);
            }
        }

        // sort the letter logs
        sort(letterLogs.begin(), letterLogs.end(), cond);

        // concatenate digit logs to the letter logs
        for(string &log: digitLogs){
            letterLogs.push_back(log);
        }
        return letterLogs;
    }
};
// PROBLEM:- https://leetcode.com/problems/reorder-data-in-log-files/description/
