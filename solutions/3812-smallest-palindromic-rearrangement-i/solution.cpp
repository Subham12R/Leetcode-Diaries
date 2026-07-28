
class Solution {
public:
    string smallestPalindrome(string s) {
        vector<int> frequency(26, 0);

        for(char c : s) {
            frequency[c-'a']++;
        }

        int oddCount = 0;
        char mid = '\0';

        for(int i = 0; i <26; i++){
            if(frequency[i] % 2 != 0){
                oddCount++;
                mid = 'a' + i;
            }
        }
        if(oddCount > 1){
            return "";
        }

        string left; 
        
        for(int i = 0; i < 26 ; i++) {
            left += string(frequency[i]/2, 'a' + i);
        }

        string right = left;
        reverse(right.begin(), right.end());
        if(mid != '\0'){
            left += mid;
        }
        return left + right;
    }
};

