class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> matrix(n, vector<int>(n, 0));
        int count = 1;
        int total = n * n;

        int startingrow = 0; 
        int startingcol = 0;
        int endingrow = n - 1;
        int endingcol = n - 1;

        while (count <= total) {
            // Fill top row
            for (int index = startingcol; count <= total && index <= endingcol; index++) {
                matrix[startingrow][index] = count++;
            }
            startingrow++;

            // Fill right column
            for (int index = startingrow; count <= total && index <= endingrow; index++) {
                matrix[index][endingcol] = count++;
            }
            endingcol--;

            // Fill bottom row
            for (int index = endingcol; count <= total && index >= startingcol; index--) {
                matrix[endingrow][index] = count++;
            }
            endingrow--;

            // Fill left column
            for (int index = endingrow; count <= total && index >= startingrow; index--) {
                matrix[index][startingcol] = count++;
            }
            startingcol++;
        }
        return matrix;
    }
};
