class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>m;
        vector<int>vec;
        int ans=0;
        for(int i=0;i<s.length();i++){
                m[s[i]]++;
        }
        if(m.size()<=k)return 0;

        for(auto it:m){
            vec.push_back(it.second);
        }
        sort(vec.begin(),vec.end());
        int del=m.size()-k; //number of char to del
        for(int i=0;i<del;i++){ // count of that char
            ans+=vec[i];
        }
        return ans;
    }
};
