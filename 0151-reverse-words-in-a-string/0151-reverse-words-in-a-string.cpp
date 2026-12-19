class Solution {
public:
    string reverseWords(string s) {
        
        string ans = "";
        reverse(s.begin(), s.end());
        string word = "";
        
        for (int i = 0; i < s.length(); i++) {
            if (s[i] != ' ') {
                word += s[i];
            } 
            if ((s[i] == ' ' || i == s.length() - 1) && !word.empty()) {
                reverse(word.begin(), word.end());
                if (!ans.empty()) ans += ' ';
                ans += word;
                word = "";
            }
        }
        return ans;
    }
};
