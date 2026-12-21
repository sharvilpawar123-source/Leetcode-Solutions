class Solution {
public:
    int minSetSize(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        vector<vector<int>>vec;
        int count =1;
        for(int i=1;i<arr.size();i++){
            if(arr[i] == arr[i-1]){
                count++;
            }
            else{
                vec.push_back({count,arr[i-1]});
                count=1;
            }

        }
        vec.push_back({count,arr[arr.size()-1]});
        sort(vec.begin(),vec.end());
        reverse(vec.begin(),vec.end());
        int n=0;
        int j=0;
        int ans=0;
        while(n<arr.size()/2){
            n+=vec[j][0];
            j++;
            ans++;
        }
        return ans;
    }
};