class Solution {
public:
    bool canAliceWin(int n) {
        bool ans=false;
        int i=10;
        while(n>=i){
            n-=i;
            i--;
            ans=ans^true;
        }
        return ans;
    }
};