class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int num1 =-1,num2=-1;
        for(int i:nums){
            int a=abs(i);
            if(a>num1){
                num2=num1;
                num1=a;
            }
            else if(a>num2){
                num2=a;
            }
        }
        return 1e5*num1*num2;
    }
};