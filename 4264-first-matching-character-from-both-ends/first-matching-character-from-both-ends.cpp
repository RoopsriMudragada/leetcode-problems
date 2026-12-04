class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();

        int i = 0;
        int l = 0;
        int r = n - 1;

        while(l < n){
            if(s[l] == s[n - i - 1]){
                return i;
            }
            else{
                l++;
                r--;
            }
            i++;
        }
        return -1;
    }
};