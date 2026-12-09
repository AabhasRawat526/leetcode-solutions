class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n=s.size();
        int m = sub.size();
        unordered_map<char,unordered_set<char>>mp;
        for (auto & mapping : mappings){
            char changefrom = mapping[0];
            char changeto   = mapping[1];
            mp[changefrom].insert(changeto);
        }
        for (int i=0;i<=n-m;i++){
            bool found=true;
            for(int j=0;j<m;j++){
                char c1 = s[i+j];
                char c2 = sub[j];
                if (c1!=c2 && !mp[c2].count(c1)){
                    found=false;
                    break;
                }
            }
            if (found){
                return true;
            }
        }
        return false;
    }
};