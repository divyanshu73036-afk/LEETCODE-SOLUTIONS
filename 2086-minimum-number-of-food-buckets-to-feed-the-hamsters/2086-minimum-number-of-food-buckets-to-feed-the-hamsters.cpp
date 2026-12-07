
class Solution {
public:
    int minimumBuckets(string english_rat) {
        int n = english_rat.size();
        int ans = 0;
        for (int i=0;i<n;i++) {
            if(english_rat[i]!='H')
                continue;
            if(i>0&&english_rat[i-1]=='B')
                continue;
            if(i+1<n&&english_rat[i+1]=='.') {
                english_rat[i+1]='B';
                ans++;
            }
            else if(i > 0 && english_rat[i - 1] == '.') {
                english_rat[i - 1] = 'B';
                ans++;
            }
            else{
                return -1;
            }
        }
        return ans;
    }
};
