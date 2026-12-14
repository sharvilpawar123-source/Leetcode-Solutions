class Solution {
public:
    int totalWaviness(int num1, int num2) {
        int count=0;
        // if(num1<99)return 0;
        for(int i=max(100,num1);i<=num2;++i){
            int temp=i;
            int right=temp%10;
            temp/=10;
            int mid=temp%10;
            temp/=10;
            while(temp>0){
                int left=temp%10;
            if((mid>right&& mid>left) || (mid<right && mid<left)){
                count++;
            }
            right=mid;
            mid=left;
            temp/=10;
            }
        }
    return count;
    }
};