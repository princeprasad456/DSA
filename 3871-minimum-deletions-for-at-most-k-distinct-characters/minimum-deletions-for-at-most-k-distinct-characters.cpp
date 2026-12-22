class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[256]={0};
        for(int i=0;i<s.length();i++) {
            freq[s[i]]++;
        }
        int distinct=0;
        for(int i=0;i<256;i++) {
            if(freq[i]>0) {
                distinct++;
            }
        }
        if(distinct<=k) {
            return 0;
        }
        sort(freq,freq+256);
        int toDelete=distinct-k;
        int ans=0;
        for(int i=0;i<256 && toDelete>0;i++) {
            if(freq[i]>0) {
                ans+=freq[i];
                toDelete--;
            }
        }
        return ans;
    }
};