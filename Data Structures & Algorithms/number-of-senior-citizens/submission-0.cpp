class Solution {
public:
    int countSeniors(vector<string>& details) {
        int n = (int)details.size() ; 


        int cnt = 0 ; 
        for (int i = 0 ; i < n ; i++)
        {
            char f = details[i][11] ; 
            char s = details[i][12] ; 

            int age = (f - '0')*10 + (s - '0')*1 ; 
            if (age > 60) cnt++ ; 
        }


        return cnt ; 
    }
};