class Solution {
public:
    int numberOfPairs(vector<vector<int>>& points) {
        int n = points.size();
        int ans = 0;
        for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
        if(i == j)continue;
        int xa = points[i][0], ya = points[i][1];
        int xb = points[j][0], yb = points[j][1];
        bool isCandidate = (xa < xb && ya > yb);
        isCandidate |= (xa == xb && ya > yb);
        isCandidate |= (ya == yb && xa < xb);

        if(!isCandidate)continue;
        bool valid = true;
        for(int k = 0; k < n; k++){
        if(k==i || k==j)continue;
        int xp = points[k][0], yp = points[k][1];

        if (min(xa, xb) <= xp && xp <= max(xa, xb) &&
                        min(ya, yb) <= yp && yp <= max(ya, yb)) {
                        valid = false;
                        break;
       

        }
        }
        if(valid) ans++;
        }
        }
        
        return ans;
    }
};
