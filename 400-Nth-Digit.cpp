class Solution {
public:
    int findNthDigit(int n) {
        long long l=1;
        long long cnt=9;
        long long st=1;
        while(n>l*cnt){
            n=n-(l*cnt);
            cnt*=10;
            st*=10;
            l++;

        }
        // 1. now here confirm that ans is lie in range of st*10 to l*cnt
        // 2. now  we have to find exact number
        st+=(n-1)/l;
        string s=to_string(st);
        // 3. we have exact num calc exact value from it
        return s[(n-1)%l]-'0';
        // here rem tells that position in the actual number as if rem=0 s[0] or rem=1 ans is s[1]
    }
};