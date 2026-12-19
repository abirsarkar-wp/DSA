class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows = matrix.size();
        if(rows == 0) return false;
        int cols = matrix[0].size();
        if(cols == 0) return false;
        for(int i = 0; i < rows; i++){
            for(int j = cols - 1; j >= 0; j-- ){
                if(matrix[i][j] > target) continue;
                if(matrix[i][j] == target) return true;
            }
        }
        return false;
    }
};