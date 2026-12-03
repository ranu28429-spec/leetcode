class Solution {
public:
    int lengthOfLastWord(string s) {

        int i = s.size() - 1;
        int count = 0;

        if (s[i] == ' ' && i>=0) {
            while (i>=0 && s[i] == ' ') {
                i--;
            }
        }

        if (s[i] != ' ' && i>=0) {
            while (i>=0 && s[i] != ' ') {
                count++;
                i--;
            }
        }

        return count;
    }
};