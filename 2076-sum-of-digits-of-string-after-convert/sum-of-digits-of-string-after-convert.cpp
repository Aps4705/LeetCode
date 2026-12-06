class Solution {
public:
    int getLucky(string s, int k) {
        int n = s.length();
        string digits = "";
        for(char c : s){
            digits+=to_string(c-'a'+1);
        }
        
        while(k--){
            int sum=0;
            for (char c : digits){
                sum += c-'0';
            }
            digits = to_string(sum);
        }
        return stoi(digits);
    }
};