class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int row = matrix.size();
        int col = matrix[0].size();

        int maxRow = row - 1;
        int minRow = 0;
        int maxCol = col - 1;
        int minCol = 0;

        vector<int> ans;

        while(maxRow >= minRow && maxCol >= minCol) {

            // Left to Right
            for(int i = minCol; i <= maxCol; i++) {
                ans.push_back(matrix[minRow][i]);
            }
            minRow++;

            // Top to Bottom
            for(int i = minRow; i <= maxRow; i++) {
                ans.push_back(matrix[i][maxCol]);
            }
            maxCol--;

            // Right to Left
            if(minRow <= maxRow) {
                for(int i = maxCol; i >= minCol; i--) {
                    ans.push_back(matrix[maxRow][i]);
                }
                maxRow--;
            }

            // Bottom to Top
            if(minCol <= maxCol) {
                for(int i = maxRow; i >= minRow; i--) {
                    ans.push_back(matrix[i][minCol]);
                }
                minCol++;
            }
        }

        return ans;
    }
};