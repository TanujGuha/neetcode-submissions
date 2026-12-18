class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = (int)nums.size() ;

        int cnt = 0 ;
        int cm = 0 ;  

        for(int i = 0 ; i < n ; i++){
            if(nums[i] == 0)
            {
                cnt = 0 ; 
            }
            else
            {
                cnt++ ;
            }

            cm = max(cm , cnt) ; 
        }

        return cm ; 
    }
};