class Solution {
public:
    int secondHighest(string s) {
        string al= "";
        string num="";
        for(char ch: s){
            if (isalpha(static_cast<unsigned char>(ch))) {
            al += ch;
        } else if (isdigit(static_cast<unsigned char>(ch))) {
            num += ch;
        }
        }
        vector<int>cl;
        for(int i=0; i<num.length(); i++){
            cl.push_back(num[i] - '0');
        }
       int largest = INT_MIN;
    int secondLargest = INT_MIN;

    for (int nu : cl) {
        if (nu > largest) {
            secondLargest = largest;
            largest = nu;
        } else if (nu > secondLargest && nu < largest) {
            secondLargest = nu;
        }
    }
    if(secondLargest == INT_MIN) {
        return -1;
    }
        
    return  secondLargest;
        

    }
};