class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        double result=0;
        for (int i=0;i<n;i++){
            double maxi=INT_MIN;
            double mini=INT_MAX;
            for (int j=i;j<n;j++){
                maxi=max(double(nums[j]),maxi);
                mini=min(double(nums[j]),mini);
                result=result+(maxi/mini);
            }
        }
        return result;
    }
};