class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>vec(101,0);
        vector<int>ans;
        for(int i=0;i<bulbs.size();i++){
            vec[bulbs[i]]=1-vec[bulbs[i]];
        }
        for(int i=0;i<vec.size();i++){
            if(vec[i]==1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};