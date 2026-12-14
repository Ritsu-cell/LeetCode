class Solution {
public:
    int findGCD(vector<int>& nums) {
        int mu=INT_MAX;
        int hi=INT_MIN;
        int divi=INT_MIN;
     
         for(int i=0; i<nums.size(); i++){
            mu=min(mu , nums[i]);
            hi= max(hi , nums[i]);
         }

         for(int i=1; i<=hi; i++){
            if(hi%i==0 && mu%i==0){
                divi = max(i, divi);
            }
          
         }
         return divi;
    }
};