class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        int n1=times.size();    // n1 means the edges and n here means the node okkk
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        unordered_map<int,vector<pair<int,int>>>adj;
        for (int i=0;i<n1;i++){
            int src = times[i][0];
            int dest = times[i][1];
            int weight = times[i][2];
            adj[src-1].push_back({dest-1,weight});
        }
        vector<int>res(n,INT_MAX);
        res[k-1]=0;
        pq.push({0,k-1});
        while(!pq.empty()){
            pair<int,int>p=pq.top();
            pq.pop();
            int node=p.second;
            int d = p.first;
            if (d > res[node]){
                continue;
            }
            for (int j=0;j<adj[node].size();j++){
                int neighbour=adj[node][j].first;
                int w =adj[node][j].second;
                if (d + w < res[neighbour]){
                    res[neighbour] = d + w;
                    pq.push({d + w,neighbour});
                }
            }
        }
        int maxtime=*max_element(res.begin(),res.end());
        if (maxtime == INT_MAX){
            return -1;
        }
        return maxtime;
    }
};

// why -1 because node labelled to be from 1 to n not from 0 to n so that is why we do -1 so that 1 to n becomes 0 to n ...