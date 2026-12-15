class Solution {
public:
    int m,n;
    vector<int> help(int x1,int y1,vector<vector<int>>& land){
        int y2=y1;
        while(y2<n && land[x1][y2]==1 ){
            y2++;
        }
        y2--;
        int x2 = x1;
        while(x2<m && land[x2][y2]==1){
            x2++;
        }
        x2--;
        for(int i=x1;i<=x2;i++){
            for(int j=y1;j<=y2;j++){
                land[i][j]=0;
            }
        }
        return {x1,y1,x2,y2};
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m=land.size();
        n = land[0].size();
        vector<vector<int>> ans;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1){
                    vector<int> temp = help(i,j,land);
                    ans.push_back(temp);
                }
            }
        }
        return ans;
    }
};