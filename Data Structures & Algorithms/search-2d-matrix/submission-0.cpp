class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row = matrix.size();
        int col = matrix[0].size();
        int l = 0;
        int r = row - 1;
        int targetRow = -1;
        while(l <= r)
        {
            int mid1 = l + (r - l)/2;
            if(matrix[mid1][0] <= target)
            {
                targetRow = mid1;
                l = mid1  +1;
            }
            else
            {
                r = mid1 - 1;
            }
        }
        if(targetRow == -1) return false;
         int ll = 0;
            int rr = col - 1;
            while(ll <= rr)
            {
                int mid2 = ll + (rr - ll)/2;
                if(matrix[targetRow][mid2] == target)
                {
                   return true;
                }
                else if(matrix[targetRow][mid2] < target)
                {
                    ll = mid2 + 1;
                }
                else rr = mid2 - 1;
            }
       return false;
    }
};
