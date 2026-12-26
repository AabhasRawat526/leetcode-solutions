class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        /*
        int n = bulbs.size();
        unordered_map<int,int>f;
        for (int i=0;i<n;i++){
            f[bulbs[i]]++;
        }
        vector<int>res;
        for (auto &id : f){
            int number = id.second;
            if (number %2 ==1){
                res.push_back(id.first);
            }
        }
        sort(res.begin(),res.end());
        return res;
        */
        int n = bulbs.size();
        vector<int>bulb(100,0);
        for (int i=0;i<n;i++){
            bulb[bulbs[i]-1]++;
        }
        vector<int>res;
        for (int i=0;i<bulb.size(); i++){
            if (bulb[i] %2 != 0){
                res.push_back(i+1);
            }
        }
        return res;
    }
};