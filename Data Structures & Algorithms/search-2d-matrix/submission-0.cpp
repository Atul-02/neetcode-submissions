class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        int m = matrix[0].size();
        int row = -1;
        for(int i = 0 ; i<n ; i++){
            if(matrix[i][m-1] >= target){
                row = i;
                break;
            }
        }
        if(row == -1) return false;
        int l =0 , r = m-1;
        while(l<=r){
            int mid = l + (r-l)/2;
            if(matrix[row][mid] == target){
                return true;
            }
            else if(matrix[row][mid] > target){
                r = mid-1;
            }
            else{
                l=mid+1;
            }
        }
        return false;
    }
};
