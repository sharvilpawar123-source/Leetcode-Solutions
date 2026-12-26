class Solution {
public:
    int maxScore(vector<int>& cardScore, int k) {
        // 1st left window
        int lsum=0;
        int rsum=0;
        int last=cardScore.size()-1;
        int maxSum;
        for(int i=0;i<=k-1;i++){
            lsum+=cardScore[i];
        }
        maxSum=lsum;
        for(int i=k-1;i>=0;i--){
            lsum-=cardScore[i];
            rsum=rsum+cardScore[last];
            last-=1;
            maxSum=max(maxSum,lsum+rsum);

        }

    return maxSum;        
    }
};