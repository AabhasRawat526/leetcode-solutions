class Solution {
public:
    int minTaps(int n, vector<int>& ranges) {
        int n1=ranges.size();
        vector<int>Taps(n+1,0);
        for (int i=0;i<n1;i++){
            int left=max(0,i-ranges[i]);
            int right=min(n,i+ranges[i]);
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


/*

Imagine you have a garden of 5 metres.
You have to water the entire garden, from position 0 to position 5, without leaving any portion dry.

Suppose:
- You are standing at position 0.
- The currently available tap coverage allows you to reach position 2.
- You have checked all the taps available up to your current reachable boundary.
- None of them can extend your coverage beyond position 2.
Now you want to move to position 3.

But wait! You cannot reach position 3 because your maximum reachable position is still 2.


*/