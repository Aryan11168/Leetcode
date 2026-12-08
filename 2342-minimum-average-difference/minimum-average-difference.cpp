class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int mini=INT_MAX;
        int ind=0;
        long long sum=0;
        long long totsum=0;
        int n=nums.size();
        for(int i:nums) totsum+=i;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            int avg1=0;
            if(i+1>0) avg1=sum/(i+1);

            int avg2=0;
            if(n-i-1>0) avg2=(totsum-sum)/(n-i-1);
            int diff=abs(avg1-avg2);
            if(diff<mini){
                mini=diff;
                ind=i;
            }
        }
        return ind;
    }
};