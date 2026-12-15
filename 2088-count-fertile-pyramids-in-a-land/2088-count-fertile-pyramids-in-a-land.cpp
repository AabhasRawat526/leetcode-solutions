class Solution {
public:

int countpyramid(vector<vector<int>>  grid){
    int row=grid.size();
    int col= grid[0].size();
    int result=0;
    for (int i=1;i<row;i++){
        for (int j=1;j<col-1;j++){
            if (grid[i][j] && grid[i-1][j]){
                grid[i][j] = min(grid[i-1][j-1] , grid[i-1][j+1]) + 1;   // calcualting the height of the grid or pyramid;
                result = result + grid[i][j] - 1;          // calculate the total number of pyramid just by subtracting one 
            }
        }
    }
    return result;
}


    int countPyramids(vector<vector<int>>& grid) {
        int result = countpyramid(grid);
        reverse(grid.begin(),grid.end());
        result = result + countpyramid(grid);
        return result;
    }
};



/*

1. First countpyramid(grid) gets a copy and calculates normal pyramids.
2. Original grid remains binary.
3. You reverse the original grid.
4. Second countpyramid(grid) gets another fresh copy.
5. You calculate inverted pyramids correctly.

*/
