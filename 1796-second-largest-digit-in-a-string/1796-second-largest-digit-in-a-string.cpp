class Solution {
public:
    int secondHighest(string s) {
        int firstlargest = -1;
        int secondlargest = -1;
        for (char ch : s){
            int digit = ch -'0';
            if (digit >= 0 && digit <= 9){
                if (digit >= firstlargest){
                    if (digit == firstlargest){
                        continue;
                    }
                    secondlargest = firstlargest;
                    firstlargest = digit;
                }
                else if (digit > secondlargest){
                    secondlargest = digit;
                }
            }
        }
        return secondlargest;
    }
};