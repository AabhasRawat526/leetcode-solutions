class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size();
        int m=t.size();
        if (n > m){
            return false;
        }
        vector<int>prefix(n,-1);
        vector<int>suffix(n,-1);
        int j=0;
        // make the prefix array
        for (int i=0;i<m;i++){
            if (s[j]==t[i]){
                prefix[j] = i;
                j++;
            }
        }
        // if i got the subsequence then return true
        if (j==n){
            return true;
        }
        // make the suffix array
        int k = n-1;
        for (int i=m-1;i>=0 && j>=0;i--){
            if (s[k]==t[i]){
                suffix[k] = i;
                k--;
            }
        }
        // if not then the replacement condition 
        for (int i=0;i<n;i++){
            bool left=(i==0 || prefix[i-1]!=-1);
            bool right=(i==n-1 || suffix[i+1]!=-1);
            if (left && right){
                int leftindex=(i==0 ? -1 : prefix[i-1]);
                int rightindex=(i==n-1 ? m : suffix[i+1]);
                if (rightindex - leftindex > 1){
                    return true;
                }
            }
        }
        return false;
    }
};