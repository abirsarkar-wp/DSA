class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows = matrix.size();
        if(rows == 0) return false;
        int cols = matrix[0].size();
        if(cols == 0) return false;
        int left = 0;
        int right = (rows * cols) - 1 ;
        while(left <= right){
            int mid = left + (right - left) / 2;
            int r = mid / cols;
            int c = mid % cols;
            int mid_val = matrix[r][c];
            if(matrix[r][c] == target) return true;
            else if (matrix[r][c] < target) left = mid + 1;
            else right = mid - 1;
        }
        return false;
    }
};