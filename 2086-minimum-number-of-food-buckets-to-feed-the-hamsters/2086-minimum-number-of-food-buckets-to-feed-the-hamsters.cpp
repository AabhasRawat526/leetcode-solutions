class Solution {
public:
    int minimumBuckets(string hamsters) {
        int foodcount=0;
        int i=0;
        int n=hamsters.size();
        while(i<n){
            if (hamsters[i]=='H'){
                if (i+1<n && hamsters[i+1]=='.'){
                    foodcount++;
                    i=i+3;
                }
                else if (i-1>=0 && hamsters[i-1]=='.'){
                    foodcount++;
                    i=i+1;
                }
                else {
                    return -1;
                }
            }
            else {
                i++;
            }
        }
        return foodcount;
    }
};