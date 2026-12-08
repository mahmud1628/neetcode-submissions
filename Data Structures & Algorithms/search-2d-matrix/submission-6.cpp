class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int left = 0, right = matrix.size() - 1;

        int row = 0;

        if(matrix.size() == 1) goto jump;

        while(left <= right) {
            int mid = left + (right - left) / 2;

            if(matrix[mid][0] <= target && matrix[mid][matrix[mid].size() - 1] >= target) {
                row = mid;
                break;
            }
            else if(target > matrix[mid][matrix[mid].size() - 1]) left = mid + 1;
            else right = mid - 1;
        }

        jump:

        left = 0, right = matrix[row].size() - 1;

        while(left <= right) {
            int mid = left + (right - left) / 2;

            if(target == matrix[row][mid]) return true;
            else if(target > matrix[row][mid]) left = mid + 1;
            else right = mid - 1;
        }

        return false;
    }
};
