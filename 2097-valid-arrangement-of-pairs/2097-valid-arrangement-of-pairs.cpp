class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n=pairs.size();
        // step 1 built your adj list....
        unordered_map<int,vector<int>> adj;
        // step 2 calculate the indegree
        unordered_map<int,int> indegree;
        // calculating the outdegree
        unordered_map<int,int>outdegree;
        for (auto &edges:pairs){
            int u = edges[0];
            int v = edges[1];
            adj[u].push_back(v);   // u ---> v
            outdegree[u]++;
            indegree[v]++;
        }
        int startpoint=pairs[0][0];
        for (auto &it:adj){
            int node=it.first;
            if (outdegree[node]-indegree[node]==1){
                startpoint=node;
                break;
            }
        }
        // then doing dfs using the stack .....
        stack<int>st;
        vector<int>path;
        st.push(startpoint);
        while(!st.empty()){
            int current=st.top();
            if(!adj[current].empty()){
                int neighbour=adj[current].back();
                adj[current].pop_back();
                st.push(neighbour);
            }
            else {
                path.push_back(current);
                st.pop();
            }
        }
        reverse(path.begin(),path.end());
        vector<vector<int>>result;
        int m=path.size();
        for (int i=0;i<m-1;i++){
            result.push_back({path[i],path[i+1]});
        }
        return result;
    }
};