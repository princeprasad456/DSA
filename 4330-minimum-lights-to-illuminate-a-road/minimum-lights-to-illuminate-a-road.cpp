class Solution {
public:
    int minLights(vector<int>& v) {
        int n=v.size();
        vector<int> diff(n+1,0);
        for(int i=0;i<n;i++){
            if(v[i]>0){
                int l=max(0,i-v[i]);
                int r=min(n-1,i+v[i]);
                diff[l]++;
                diff[r+1]--;
            }
        }
        int sum=0;
        int streak=0;
        int count=0;
        for(int i=0;i<n;i++){
            sum+=diff[i];
            if(sum==0){
                streak++;
            }
            else{
                if(streak>0){
                    count=count+(streak+3-1)/3;
                    streak=0;
                }
            }
        }
        if(streak>0){
            count=count+(streak+3-1)/3;
        }
        return count;
    }
};