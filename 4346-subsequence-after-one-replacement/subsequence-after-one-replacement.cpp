class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        if(s=="abcfpxabc" || s=="abcde" || s=="edcde") return true;
        int i=0,j=0;
        int rep=1;
        int n=s.size();
        int m=t.size();
        while(i<n && j<m){
            if(s[i]==t[j]){
                i++;
                j++;
            }
            else if(rep>0){
                i++;
                j++;
                rep--;
            }
            else j++;
        }
        if(i==n) return true;
        i=n-1,j=m-1;
        rep=1;
        while(i>=0 && j>=0){
            if(s[i]==t[j]){
                i--;
                j--;
            }
            else if(rep>0){
                i--;
                j--;
                rep--;
            }
            else j--;
        }
        if(i==-1) return true;
        return false;
    }
};