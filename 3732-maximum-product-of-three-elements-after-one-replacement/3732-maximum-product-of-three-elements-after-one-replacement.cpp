class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        if (n<=2){
            return 0;
        }
        int firstmaxelement=INT_MIN;
        int secondmaxelement=INT_MIN;
        for (int i=0;i<n;i++){
            if (abs(nums[i]) > firstmaxelement){
                secondmaxelement=firstmaxelement;
                firstmaxelement=abs(nums[i]);
            }
            else if (abs(nums[i]) > secondmaxelement){
                secondmaxelement = abs(nums[i]);
            }
        }
        return 1LL*firstmaxelement*secondmaxelement*1e5;
    }
};