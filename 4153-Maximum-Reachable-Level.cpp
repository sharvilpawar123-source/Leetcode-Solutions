class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int temp;
        while(x<100){
            if(x<70){
                temp=fastRate;
            }
            else {
                temp=slowRate;
            }
            if(temp>t)break;
            t-=temp;
            x++;
            
        }
        return x;
    }
};