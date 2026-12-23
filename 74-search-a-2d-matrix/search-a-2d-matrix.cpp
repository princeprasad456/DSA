class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size();
        int n=matrix[0].size();
        int lo=0;
        int hi=m-1;
        while(lo<=hi){
            int mid=lo+(hi-lo)/2;
            if(matrix[mid][0]==target){
                return true;
            }
            if(matrix[mid][0]<target){
                lo=mid+1;
            }
            else {
                hi=mid-1;
            }
        }
        int r=hi;
        if(r<0){
            return false;
        }
        int l=0;
        int ri=n-1;
        while(l<=ri){
            int mid=l+(ri-l)/2;
            if(matrix[r][mid]==target){
                return true;
            }
            if(matrix[r][mid]<target){
                l=mid+1;
            }
            else{
                ri=mid-1;
            }
        }
        return false;
    }
};