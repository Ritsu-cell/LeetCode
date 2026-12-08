class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {

        int sum=0;
        int res=0;
        unordered_map<int,int>f;
        f[0]=-1;

        for(int i=0; i<nums.size(); i++){
             sum+=nums[i];
             int q=sum%k;        
            
            if (f.find(q) != f.end())
            { if (i - f[q] >= 2) { 
                return true;
                 } 
                 } else {
                     f[q] = i;
                      }

            }
                
             
        return false;
    }
        
    
};