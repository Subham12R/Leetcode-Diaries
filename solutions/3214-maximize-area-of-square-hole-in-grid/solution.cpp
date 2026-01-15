class Solution {
public:
    int longestConsecutiveGap(vector<int>& bars) {
        if (bars.empty()) return 1;

        sort(bars.begin(), bars.end());

        int maxStreak = 1;
        int currentStreak = 1;

        for (int i = 1; i < bars.size(); i++) {
            if (bars[i] == bars[i - 1] + 1) {
                currentStreak++;
            } else {
                currentStreak = 1;
            }
            maxStreak = max(maxStreak, currentStreak);
        }

        
        return maxStreak + 1;
    }
    int maximizeSquareHoleArea(int n, int m, vector<int>& hBars, vector<int>& vBars) {
        int maxHGap = longestConsecutiveGap(hBars);
        int maxVGap = longestConsecutiveGap(vBars);

        int side = min(maxHGap, maxVGap);
        return side * side;
    }
};
