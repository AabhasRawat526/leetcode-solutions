class Solution {
public:
    int eliminateMaximum(vector<int>& dist, vector<int>& speed) {
        int n = dist.size();
        vector<int>time(n);
        for (int i=0;i<n;i++){
            time[i] = ceil((float)dist[i]/speed[i]);
        }
        int count = 1;    // this means at the starting we have killed the one monster
        int timepassed = 1;  // this means that the time that is required for the charging the gun is 1 
        sort(time.begin(),time.end());
        for (int i=1;i<n;i++){
            if (time[i]-timepassed <= 0){
                return count;
            }
            else {
                count++;
                timepassed++;
            }
        }
        return count;
    }
};