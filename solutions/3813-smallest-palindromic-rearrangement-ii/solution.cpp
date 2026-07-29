
class Solution {
    long long combination(int n, int r, long long limit){
        r = min(r, n - r);
        long long result = 1;
        for(int i = 1; i <= r; i++){
            result = result*(n-r+i)/i;
            if(result > limit)return limit +1;
        }
        return result;
    }

    long long countWays(vector<int>& freq, long long limit){
        long long ways = 1;
        int total = 0;
        for(int count: freq){
            if(count ==0 )continue;
            long long choose = combination(total + count, count, limit / ways);
            if(choose > limit/ways)return limit + 1;
            ways = ways * choose;
            total += count;
        }
        return ways;
    }
    public:
        string smallestPalindrome(string s, long long k) {
            vector<int> frequency(26, 0);
    
            for (char c : s) {
                frequency[c - 'a']++;
            }
    
            int oddCount = 0;
            char mid = '\0';
    
            for (int i = 0; i < 26; i++) {
                if (frequency[i] % 2 == 1) {
                    oddCount++;
                    mid = 'a' + i;
                }
            }
    
            if (oddCount > 1 || k <= 0) {
                return "";
            }

            vector<int> leftFreq(26);
            int leftSize = 0;
    
            for (int i = 0; i < 26; i++) {
                leftFreq[i] = frequency[i] / 2;
                leftSize += leftFreq[i];
            }
            if (countWays(leftFreq, k) < k) {
                return "";
            }

            string left;
    
            while (leftSize > 0) {
                for (int i = 0; i < 26; i++) {
                    if (leftFreq[i] == 0) continue;
    
                    leftFreq[i]--;
    
                    long long ways = countWays(leftFreq, k);
    
                    if (ways < k) {
                        
                        k -= ways;
                        leftFreq[i]++;
                    } else {
                        
                        left += char('a' + i);
                        leftSize--;
                        break;
                    }
                }
            }
    
            string right = left;
            reverse(right.begin(), right.end());
    
            return left + (mid == '\0' ? "" : string(1, mid)) + right;
        }
    };
