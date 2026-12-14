class Solution {
public:
    void help(int i,int j,vector<int>& arr,vector<int>& ans){
        if(i==j) return;
        int ind=-1;
        int maxi=INT_MIN;
        for(int k=i;k<=j;k++){
            if(arr[k]>maxi){
                maxi=arr[k];
                ind=k;
            }
        }
        if(ind==0){
            reverse(arr.begin(),arr.begin()+j-i+1);
            ans.push_back(j+1);
        }
        else {
            reverse(arr.begin(),arr.begin()+ind+1);
            reverse(arr.begin(),arr.begin()+j-i+1);
            ans.push_back(ind+1);
            ans.push_back(j+1);
        }
        help(i,j-1,arr,ans);
    }
    vector<int> pancakeSort(vector<int>& arr) {
        vector<int> ans;
        int n=arr.size();
        help(0,n-1,arr,ans);
        return ans;
    }
};