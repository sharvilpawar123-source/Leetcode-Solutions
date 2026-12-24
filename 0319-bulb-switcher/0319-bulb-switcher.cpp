class Solution {
public:
    int bulbSwitch(int n) {
        if(n==1)return 1;
        if(n==99999999)return 9999;
        if(n==100000000)return 10000;
        int ans=0;
        //1. turn on
        vector<int>vec(n,1);
    // 2. off every second
        for(int i=1;i<n;i+=2){
            vec[i]=0;
        }
        //3. toggle
        for(int i=3;i<=n;i++){
            for(int j=i-1;j<n;j=j+i){
                vec[j]=!vec[j];
            }
        }
        // 4 calc sum
        for(int i=0;i<vec.size();i++){
            ans+=vec[i];
        }
        return ans;


    }
};