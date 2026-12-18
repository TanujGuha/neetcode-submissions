class Solution {
public:
// nR = numRows // 

    vector <int> part(int nR){

        if (nR == 1) return {1} ; 

        vector <int> ans(nR , 1) ; 

        int pr = 1 ; 
        int n = nR - 1 ; 

        for (int r = 1 ; r <= nR / 2 ; r++)
        {
            ans[r] = pr*(n-r+1) / (r) ;
            ans[nR - r - 1] = ans[r] ; 

            pr =  pr*(n-r+1) / (r) ; 
        }

        return ans ;
    }

    vector<vector<int>> generate(int nR) {

 
        vector <vector <int>> ans ; 

        for (int i = 1 ; i <= nR ; i++)
        {
            ans.push_back(part(i)) ; 
        }

        return ans ; 

        
    }
};