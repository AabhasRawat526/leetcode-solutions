class Solution {
public:
    bool checkStraightLine(vector<vector<int>>& coordinates) {
        int n=coordinates.size();
        int d_y=coordinates[1][1] - coordinates[0][1];
        int d_x=coordinates[1][0] - coordinates[0][0];
        for (int i=2;i<n;i++){
            int differencey=coordinates[i][1] - coordinates[0][1];
            int differencex=coordinates[i][0] - coordinates[0][0];
            if (d_y * differencex != d_x * differencey){
                return false;
            }
        }
        return true;
    }
};