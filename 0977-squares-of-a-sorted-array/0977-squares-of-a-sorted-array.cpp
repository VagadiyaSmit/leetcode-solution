class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {      //T.C = O(n) S.C = O(n)
        //non decreasing = positive + negative
        int size = nums.size(); 
        vector<int>pos;
        vector<int>neg;

        for(int i = 0;i < size;i++){
            if(nums[i] < 0)
                neg.push_back(nums[i]);
            else
                pos.push_back(nums[i]);
            
        }
        
        int i = 0,j = 0,idx = 0;
        int n = neg.size();
        int m = pos.size();

        vector<int> res(n+m);

        for(int i = 0;i < n;i++)
            neg[i] = neg[i]*neg[i];
        reverse(neg.begin(),neg.end());
        for(int i = 0;i < m;i++)
            pos[i] = pos[i]*pos[i];
        
        while(i < n and j < m){
            if(neg[i] <= pos[j]){
                res[idx] = neg[i];
                idx++;
                i++;
            }
            else{
                res[idx] = pos[j];
                idx++;
                j++;
            }
        }
        while(i < n){
            res[idx] = neg[i];
            idx++;
            i++;
        }
        while(j < m){
            res[idx] = pos[j];
            idx++;
            j++;
        }
        return res;
    }
};