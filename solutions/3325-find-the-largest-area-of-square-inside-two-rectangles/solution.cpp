class Solution {
public:
    long long largestSquareArea(vector<vector<int>>& bottomLeft, vector<vector<int>>& topRight) {
        long long maxSide = 0;
        int n = bottomLeft.size();

        // Iterate through all unique pairs of rectangles
        for (int i = 0; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                
                // Calculate intersection boundaries
                // The start of the intersection is the MAX of the starts
                int x1 = max(bottomLeft[i][0], bottomLeft[j][0]);
                int y1 = max(bottomLeft[i][1], bottomLeft[j][1]);
                
                // The end of the intersection is the MIN of the ends
                int x2 = min(topRight[i][0], topRight[j][0]);
                int y2 = min(topRight[i][1], topRight[j][1]);
                
                // Calculate dimensions
                int width = x2 - x1;
                int height = y2 - y1;
                
                // Check if intersection is valid (must have positive area)
                if (width > 0 && height > 0) {
                    // The largest square is limited by the smaller dimension
                    long long currentSide = min(width, height);
                    maxSide = max(maxSide, currentSide);
                }
            }
        }
        
        // Return area (side * side)
        return maxSide * maxSide;
    }
};
