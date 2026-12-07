class Solution {
public:
    int minimumBuckets(string s) {
        int n=s.size();
        int cnt=0;
        if(n==1){
            if(s[0]=='.') return 0;
            return -1;
        }
        for(int i=1;i<n-1;i++){
            if(s[i]=='H' && s[i+1]=='H' && s[i-1]=='H') return -1;
        }
        for(int i=1;i<n-1;i++){
            if(s[i]=='.' && s[i+1]=='H' && s[i-1]=='H'){
                s[i+1]='M';
                s[i-1]='M';
                cnt++;
            }
        }
        for(int i=0;i<n-1;i++){
            if(s[i]=='H' && s[i+1]=='.'){
                s[i]='M';
                cnt++;
            }
        }
        for(int i=1;i<n;i++){
            if(s[i]=='H' && s[i-1]=='.'){
                s[i]='M';
                cnt++;
            }
        }
        for(char c:s){
            if(c=='H') return -1;
        }
        return cnt;

    }
};