class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans="";
       int i=0;
        while(i<words.size() && ans.length()<s.length()){
            ans+=words[i];
            if(s==ans)return true;
            i++;
        }
        return false;
    }
};