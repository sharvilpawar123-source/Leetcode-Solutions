class Solution {
public:
    int maxSumDivThree(vector<int>& nums) {
        vector<int>dp(3,-1);
        dp[0]=0;
        for(int k=0;k<nums.size();k++){
            vector<int>temp=dp;
            for(int i=0;i<3;i++){
                if(dp[i]==-1)continue;
                int rem=(i+nums[k])%3;
                temp[rem]=max(temp[rem],dp[i]+nums[k]);
            }
            dp=temp;
        }
        return dp[0];

    }
};