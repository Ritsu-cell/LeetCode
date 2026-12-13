class Solution {
public:
    char shift(char c , int x){

        x=c+(x-'0');
        return x;
    }
    string replaceDigits(string s) {

        string d="";
        d.push_back(s[0]);
        
        for(int i=1; i<s.length(); i++){
            char t;
            if(i%2!=0){
               t=shift(s[i-1], s[i]);
               d.push_back(t);
            }
            else{
                d.push_back(s[i]);
            }
        }
        return d;
        
    }
};