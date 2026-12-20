class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,vector<int>>f;
        for (int i=0;i<n;i++){
            f[nums[i]].push_back(i);
        }
        int result=0;
        for (auto &id:f){
            vector<int>indices=id.second;
            for (int i=1;i<indices.size();i++){
                result++;
            }
        }
        return result;
    }
};