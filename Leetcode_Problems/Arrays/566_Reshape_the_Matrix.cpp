/*
Problem: 566. Reshape the Matrix
Pattern: Arrays / Matrix Manipulation
Difficulty: Easy

Time Complexity: O(m * n)
- Traverses every element of the original matrix exactly once.
- Places each element into its corresponding position in the reshaped matrix.

Space Complexity: O(r * c)
- Creates a new matrix of r rows and c columns.

Key Idea:
- First check whether the total number of elements remains the same after reshaping.
- If the dimensions are incompatible, return the original matrix.
- Use a single variable k to track the current position in the reshaped matrix.
- Calculate the new row using k / c and the new column using k % c.
- Traverse the original matrix row by row and place each element in the new matrix.
*/

class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        int n,m,i,j,k=0;
        n=mat.size();
        m=mat[0].size();
        if(n*m!=r*c)
        {
            return mat;
        }
        vector<vector<int>> ans(r,vector<int>(c));
        for(i=0;i<n;i++)
        {
            for(j=0;j<m;j++)
            {
                ans[k/c][k%c]=mat[i][j];
                k++;
            }
        }
        return ans;
    }
};