class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int>diff(n,0);
        // DIFFERENCE ARRAY TECHNIQUE
        for (int i=0;i<n;i++){
            if(lights[i] > 0){
                int L = max(0,i-lights[i]);
                int R = min (n-1,i+lights[i]);
                diff[L]=diff[L]+1;
                if (R+1 < n){
                    diff[R+1] = diff[R+1] - 1;
                }
            }
        }
        int countbulb=0;
        int cummsum=0;
        for (int i = 0; i<n;i++){
            cummsum=cummsum + diff[i];
            if(cummsum == 0){
                countbulb++;
                cummsum=cummsum+1;
                int range = min (n-1,i+2);
                if (range + 1 < n){
                    diff[range + 1] = diff[range + 1] - 1;
                }
            }
        }
        return countbulb;
    }
};