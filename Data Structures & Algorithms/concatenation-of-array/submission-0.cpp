class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int sz = (int)nums.size() ; 
        vector <int> ans(2*sz, 0) ;

        for (int i = 0 ; i < sz ; i++)
        {
            ans[i] = nums[i] ; 
            ans[i + sz] = nums[i] ; 
        } 


        return ans ; 
    }
};