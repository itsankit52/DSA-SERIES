class Solution {
public:
    string reverseVowels(string s) {
        string v = "aeiouAEIOU";
        int i = 0, j = s.length() - 1;

        while (i < j) {
            // find left vowels
            while (i<j && v.find(s[i]) == string::npos) i++;

            //find right vowels 
            while(i<j && v.find(s[j]) == string::npos) j--;

            //swap vowel
            swap (s[i],s[j]);
            i++;j--;
        }
        return s;
    }
};