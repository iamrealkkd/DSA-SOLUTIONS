class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        for(int i = 0; i < s.size(); i++){
              if(s[i] >= 'a' && s[i] <= 'z'){
                ans.push_back(s[i]);
              }else{
                int num = s[i] - '0';
                char ch = ans.back() + num;
                ans.push_back(ch);
              }
        }
        return ans;
    }
};