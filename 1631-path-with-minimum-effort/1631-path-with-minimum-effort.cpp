class Solution {
public:

bool valid(int new_row,int new_col,int row,int col){
    if (new_row>=0 && new_row<row && new_col>=0 && new_col<col){
        return true;
    }
    return false;
}

    int minimumEffortPath(vector<vector<int>>& heights) {
        int row=heights.size();
        int col = heights[0].size();
        vector<vector<int>>res(row,vector<int>(col,INT_MAX));
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> pq;
        res[0][0]=0;
        pq.push({0,{0,0}});
        while(!pq.empty()){
            pair<int,pair<int,int>>p=pq.top();
            pq.pop();
            int distance=p.first;
            int newrow=p.second.first;
            int newcol=p.second.second;
            if (distance > res[newrow][newcol]){
                continue;
            }
            int x[4]={0,0,1,-1};
            int y[4]={1,-1,0,0};
            for (int k=0;k<4;k++){
                int new_row=newrow+x[k];
                int new_col=newcol+y[k];
                if (!valid(new_row,new_col,row,col)){
                    continue;
                }
                int difference = abs(heights[newrow][newcol] - heights[new_row][new_col]);
                int maxdifference = max(distance , difference);
                if (maxdifference < res[new_row][new_col]){
                    res[new_row][new_col] = maxdifference;
                    pq.push({maxdifference,{new_row,new_col}});
                }
            }       
        }
        return res[row-1][col-1];
    }
};


/*


In the min-heap:
- row tells us which row we are currently standing in.
- col tells us which column we are currently standing in.
- distance tells us the effort required to reach that cell.
So, {distance, {row, col}} stores how much effort + where we are standing in the grid.

*/