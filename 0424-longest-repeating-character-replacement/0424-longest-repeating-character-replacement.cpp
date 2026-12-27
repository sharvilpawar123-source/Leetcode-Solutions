class Solution {
public:
    int characterReplacement(string s, int k) {
        int r=0,l=0,maxf=0,maxlen=0;
        unordered_map<char,int>m;
        while(r<s.size()){
            m[s[r]]++;
            maxf=max(maxf,m[s[r]]);
            if((r-l+1)-maxf>k){   // number of char we can change = len-maxf , so here we check if len-maxf is not valid for k means it will acceced the number of changes we need to do in existing condition so we need to update it
                m[s[l]]--;
                maxf=0;
                for(int i=0;i<26;i++){
                    maxf=max(maxf,m['A'+i]);
                }
                l++;
            }
        if((r-l+1)-maxf<=k){
            maxlen=max(maxlen,r-l+1);
        }
        r++;
        }
        return maxlen;       
    }
};