class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        // T.C = O(min(|s|, total chars in words)) O(1000) S.C = O(1)
        int i = 0;
        int n = s.size();
        for(const string&w : words){
            int len = w.size();
            if(i + len > n)
                return false;
            
            if(s.compare(i,len,w) != 0)
                return false;

            i += len;

            if(i == n)
                return true;
        }
        return false;
    }
};