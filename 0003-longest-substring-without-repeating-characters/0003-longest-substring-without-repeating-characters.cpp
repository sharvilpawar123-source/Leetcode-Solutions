class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>m;
        int r=0,l=0,maxlen=0;
        int currlen=0;
        while(r<s.length()){
            if(m.find(s[r])!=m.end()){
                if(m[s[r]]>=l){
                    l=m[s[r]]+1;
                }
            }
            currlen=r-l+1;
            maxlen=max(maxlen,currlen);
            m[s[r]]=r;
            r++;

        }
        return maxlen;
    }
};