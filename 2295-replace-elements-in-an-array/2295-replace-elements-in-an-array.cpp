class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        unordered_map<int,int>mp;
        for (int i=0;i<n;i++){
            mp[nums[i]] = i;
        }
        for (auto & operation : operations){
            int a = operation[0];
            int b = operation[1];
            int val = mp[a];
            nums[val] = b;
            mp[b] = val;
            mp.erase(a);
        }
        return nums;
    }
};