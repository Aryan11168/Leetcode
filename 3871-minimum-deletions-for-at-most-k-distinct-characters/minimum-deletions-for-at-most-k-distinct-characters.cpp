class Solution {
public:
    int minDeletion(string s, int k) {
        if(k==0) return s.length();
        int cnt=0;
        vector<int> freq(26,0);
        for(char c:s){
            if(freq[c-'a']==0) cnt++;
            freq[c-'a']++;
        }
        if(cnt<=k) return 0;
        sort(freq.begin(),freq.end());
        int i=0;
        while(freq[i]==0) i++;
        int ans=0;
        while(cnt>k){
            cnt--;
            ans+=freq[i];
            i++;
        }
        return ans;

    }
};