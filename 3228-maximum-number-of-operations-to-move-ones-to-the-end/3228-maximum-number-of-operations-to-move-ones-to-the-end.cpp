class Solution {
public:
    int maxOperations(string s) {
        int n=s.size();
        int lastseen1=0;
        int result=0;
        int i=0;
        while(i<n){
            if (s[i]=='0'){
                result=result+lastseen1;
                while(i<n && s[i]=='0'){
                    i++;
                }
            }
            else {
                lastseen1++;
                i++;
            }
        }
        return result;
    }
};