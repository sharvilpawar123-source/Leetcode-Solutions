class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int r=0,l=0;
        int maxlen=0;
        int zeros=0;
        int currlen=0;
        while(r<nums.size()){
            if(nums[r]==0)zeros++;
            if(zeros>k){
                if(nums[l]==0)zeros--;
                l++;
            }
            if(zeros<=k){
                currlen=r-l+1;
                maxlen=max(maxlen,currlen);
            }
            r++;
        }
        return maxlen;
    }
};