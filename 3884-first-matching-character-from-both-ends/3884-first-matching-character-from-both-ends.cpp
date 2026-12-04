class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
        if (n==1){
            return 0;
        }
        if (n==2){
            if (s[0]==s[1]){
                return 0;
            }
        }
        for (int i=0;i<n-2;i++){
            if (s[i]==s[n-i-1]){
                return i;
            }
        }
        if (n%2==1){
            return n/2;
        }
        return -1;
    }
};