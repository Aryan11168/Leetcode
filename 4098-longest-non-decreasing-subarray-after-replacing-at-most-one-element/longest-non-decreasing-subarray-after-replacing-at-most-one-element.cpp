class Solution {
public:
    void help(int l,int r,vector<int>& nums,int rep,int& maxl){
        if(r==(nums.size()-1)){
            maxl=max(maxl,r-l+1);
            return;
        }
        if(nums[r]<=nums[r+1]){
            help(l,r+1,nums,rep,maxl);
        }
        else {
            if(rep==1){
                int t=nums[r+1];
                nums[r+1]=nums[r];
                help(l,r+1,nums,rep-1,maxl);
                nums[r+1]=t;
                int s=(r==l || nums[r-1]<=nums[r+1]) ? l : r;
                int u=nums[r];
                nums[r]=nums[r+1];
                help(s,r+1,nums,rep-1,maxl);
                nums[r]=u;

    if(r+1<nums.size()) help(r+1,r+1,nums,rep,maxl);
            }
            else {
                maxl=max(maxl,r-l+1);
                return;
            }
        }
    }
    int longestSubarray(vector<int>& nums) {
        int i=0;
        int n=nums.size();
        if(n==1) return 1;
        int maxl=0;
        help(0,0,nums,1,maxl);
        return maxl;
    }
};