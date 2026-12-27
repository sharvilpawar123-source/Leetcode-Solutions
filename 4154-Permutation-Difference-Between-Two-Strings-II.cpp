class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n=s.length();
        vector<int>help1[26];
        vector<int>help2[26];
        // sort indices 
        for(int i=0;i<n;i++){
            help1[s[i]-'a'].push_back(i);
            help2[t[i]-'a'].push_back(i);
        }
        long long ans=0;
        for(int i=0;i<26;i++){
            for(int j=0;j<help1[i].size();j++){
                ans+=abs(help1[i][j]-help2[i][j]);
            }
        }
        return ans;
    }
};

