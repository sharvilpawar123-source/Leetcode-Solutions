class Solution {
public:
    int secondHighest(string s) {
        int large=-1;
        sort(s.begin(),s.end());
        for(int i=s.length()-1;i>=0;i--){
            if(isdigit(s[i])){
                if(large==-1){
                    large=s[i]-'0';
                }
                else if(s[i]-'0'!=large){
                    return s[i]-'0';
                }
            }
        }
      return -1;

    }
};
