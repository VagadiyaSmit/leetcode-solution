class Solution {
public:
    string replaceDigits(string s) {        //T.C = O(n) S.C=O(1)
        int n = s.size();

        for(int i = 1; i < n;i+=2){
             s[i] = s[i - 1] + (s[i] - '0');
        }
        return s;
    }
};