class Solution {
public:
    long long int sum(vector<int>& v,int k){
        long long int s=0;
        for(int i=0;i<v.size();i++){
            s=s+1+(v[i]-1)/k;
        }
        return s;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int high=0;
        for(int i=0;i<piles.size();i++){
            high=max(high,piles[i]);
        }
        while(low<=high){
            int mid=low+(high-low)/2;
            if(sum(piles,mid)<=h){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};