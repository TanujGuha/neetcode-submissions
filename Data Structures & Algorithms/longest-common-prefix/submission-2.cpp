class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string candidate = strs[0] ;

        int n = (int)strs.size() ; 

        for (int i = 1 ; i < n ; i++)
        {

            if (candidate == "" || strs[i] == "") return "" ; 

            int l = min((int)strs[i].size() , (int)candidate.size()) ; 
            

            int no = true ; 
            for (int j = 0 ; j < l ; j++)
            {
                if (candidate[j] != strs[i][j])
                {
                    candidate.erase(j , (int)candidate.size() - j) ; 
                    no = true ;
                    break ; 
                }
            }
            if (no)
            {
                if ((int)strs[i].size()  < (int)candidate.size()) candidate = strs[i] ; 
            }

            
        }

        return candidate ; 
    }
};