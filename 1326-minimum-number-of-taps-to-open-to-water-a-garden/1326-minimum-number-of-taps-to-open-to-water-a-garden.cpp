class Solution {
public:
    int minTaps(int n, vector<int>& ranges) {
        int n1=ranges.size();
        vector<int>Taps(n+1,0);
        for (int i=0;i<n1;i++){
            int left=max(0,i-ranges[i]);
            int right=min(n1,i+ranges[i]);
            Taps[left] = max(Taps[left],right);
        }
        int totaltaps=0;
        int currenttap=0;
        int maxtap=0;
        for (int i=0;i<=n;i++){
            if (i>maxtap){
                return -1;
            }
            if (i > currenttap){
                totaltaps++;
                currenttap=maxtap;
            }
            maxtap=max(maxtap,Taps[i]);
        }
        return totaltaps;
    }
};