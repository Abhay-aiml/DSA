class Solution {
public:
    bool isPalindrome(string s) {
        int l = 0, r = static_cast<int>(s.size()) - 1;
        
        while (l < r) {
            // 1. Skip non-alphanumeric characters from the left
            while (l < r && !isalnum(static_cast<unsigned char>(s[l]))) {
                l++;
            }
            // 2. Skip non-alphanumeric characters from the right
            while (l < r && !isalnum(static_cast<unsigned char>(s[r]))) {
                r--;
            }
            
            // 3. Compare lowercase versions of both characters
            if (tolower(static_cast<unsigned char>(s[l])) != tolower(static_cast<unsigned char>(s[r]))) {
                return false;
            }
            
            l++;
            r--;
        }
        
        return true;
    }
};