class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {  //T.C = O(1) S.C = O(1)
        
        int a = edges[0][0];
        int b = edges[0][1];

        if (a == edges[1][0] || a == edges[1][1]) {
            return a;
        }
        return b;
    }
};