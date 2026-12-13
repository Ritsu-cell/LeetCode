class Solution {
public:
   char shift(char t, int y){
    t = char((t - 'a' + y) % 26 + 'a');
    return t;
}

    string shiftingLetters(string s, vector<int>& shifts) {
        
       int sum = 0;

         for(int i = shifts.size()-1; i >= 0; i--){
         sum = (sum + shifts[i]) % 26;
         s[i]=shift(s[i], sum);
             }

             return s;

       
    }
};