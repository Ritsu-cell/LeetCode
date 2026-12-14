class Solution {
public:
    string largestNumber(vector<int>& nums) {
       vector<string> er;
        string st="";
        
        for(int i = 0; i < nums.size(); i++) {
            er.push_back(to_string(nums[i]));
        }
          sort(er.begin(), er.end(), [](string a, string b) {
            return a + b > b + a;
        });
        if(er[0] == "0") {
            return "0";
        }

        for(string n : er) {
            st += n;
        }
        return st;
       
    }
    
};