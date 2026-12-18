class Solution {
public:
    int sum(vector<int> v,int div){
        int s=0;
        for(int i=0;i<v.size();i++){
            s=s+1+(v[i]-1)/div;
        }
        return s;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int high=0;
        int low=1;
        for(int i=0;i<nums.size();i++){
            high=max(high,nums[i]);
        }
        while(low<=high){
            int mid=(low+high)/2;
            if(sum(nums,mid)<=threshold){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};