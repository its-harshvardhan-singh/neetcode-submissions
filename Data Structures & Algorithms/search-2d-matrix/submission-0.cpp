class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size(),n=matrix[0].size();
        int l1=0,r1=m-1;
        while(l1<=r1){
            int mid1=l1+(r1-l1)/2;
            int l2=0,r2=n-1;
            if(matrix[mid1][l2]<=target&&matrix[mid1][r2]>=target){
                while(l2<=r2){
                    int mid2=l2+(r2-l2)/2;
                    if(target==matrix[mid1][mid2]) return true;
                    else if(target<matrix[mid1][mid2])r2=mid2-1;
                    else l2=mid2+1;
                }
                return false;
            }
            else if(target<matrix[mid1][l2])r1=mid1-1;
            else l1=mid1+1;
        }
        return false;
    }
};
