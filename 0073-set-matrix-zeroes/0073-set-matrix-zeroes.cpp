class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        bool firstRowImpacted = false;
        bool firstColImpacted = false;

        // Check first row
        for(int col=0; col<n; col++) {
            if(matrix[0][col]==0) {
                firstRowImpacted = true;
                break;
            }
        }

        // Check first column
        for(int row=0; row<m; row++) {
            if(matrix[row][0]==0) {
                firstColImpacted = true;
                break;
            }
        }

        // Set markers in first row and column
        for(int i=1; i<m; i++) {
            for(int j=1; j<n; j++) {
                if(matrix[i][j]==0) {
                    matrix[i][0]=0;
                    matrix[0][j]=0;
                }
            }
        }

        // Set zeroes using markers
        for(int i=1; i<m; i++) {
            for(int j=1; j<n; j++) {
                if(matrix[i][0]==0 || matrix[0][j]==0)
                    matrix[i][j]=0;
            }
        }

        // Set first row to zero
        if(firstRowImpacted) {
            for(int j=0; j<n; j++)
                matrix[0][j]=0;
        }

        // Set first column to zero
        if(firstColImpacted) {
            for(int i=0; i<m; i++)
                matrix[i][0]=0;
        }
    }
};