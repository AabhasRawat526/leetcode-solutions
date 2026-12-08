class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long int sum=0;
        for (int i=0;i<n;i++){
            sum=sum+nums[i];
        }
        long long int leftsum=0;
        long long int rightsum=0;
        int idx=-1;
        int result=INT_MAX;
        for (int i=0;i<n;i++){
            leftsum=leftsum+nums[i];
            rightsum= (i==n-1) ? 0 : sum-leftsum;
            int leftsidenumber = i+1;
            long long int leftavg = leftsum / leftsidenumber;
            int rightsidenumber = n - leftsidenumber;
            long long int rightavg = (i==n-1) ? 0 : rightsum / rightsidenumber;
            long long int absolutedifference = abs(leftavg-rightavg);
            if (result > absolutedifference){
                result = absolutedifference;
                idx = i;
            }  
        }
        return idx;
    }
};