class Solution {
public:
    double separateSquares(vector<vector<int>>& squares) {
        double totalArea = 0.0;
        double high = -1e18; double low = 1e18;

        for(auto &s: squares){
            double y =s[1];
            double l = s[2];    
            totalArea += l*l;
            low = min(low, y);
            high = max(high, y + l);

        }

        double half = totalArea / 2;

        for(int i = 0; i < 60; i++){
            double mid = (low + high) / 2;
            double areaBelow = 0.0;

            for(auto &s : squares){
                double y = s[1];
                double l = s[2];

                if(y + l <= mid){
                    areaBelow += l * l;
                }else if(y < mid){
                    areaBelow += l * (mid - y);
                }
            }

            if(areaBelow < half)low = mid;
            else high = mid;
       }
       return low;
    }
};
