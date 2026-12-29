class Solution {
public:
    int maximumElementAfterDecrementingAndRearranging(vector<int>& arr) {
        int n = arr.size();
        int maxelement=INT_MIN;
        sort(arr.begin(),arr.end());
        for (int i=0;i<n;i++){
            if(i==0){
                arr[i] = 1;
            }
            else if ((arr[i]-arr[i-1])>1){
                arr[i] = arr[i-1] + 1;
            }
            maxelement=max(maxelement,arr[i]);
        }
        return maxelement;
    }
};