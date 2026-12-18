class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n = (int)arr.size() ; 

        int tm = -1 ; 
        for (int i = n-1 ; i >= 0 ; i--)
        {
            int temp = arr[i] ; 

            arr[i] = tm ; 

            tm = max(tm , temp) ; 
        }


        return arr ; 


    }
};