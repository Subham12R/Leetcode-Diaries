class Solution {
public:
    double separateSquares(vector<vector<int>>& squares) {
        if (squares.empty()) return 0.0;

       
        vector<array<double, 4>> events;

        for (auto &s : squares) {
            double x = s[0];
            double y = s[1];
            double l = s[2];

            events.push_back({y, 1, x, x + l});
            events.push_back({y + l, -1, x, x + l});
        }

        sort(events.begin(), events.end(),
             [](auto &a, auto &b) {
                 return a[0] < b[0];
             });

        
        auto unionWidth = [](vector<pair<double,double>> &intervals) {
            if (intervals.empty()) return 0.0;

            sort(intervals.begin(), intervals.end());
            double total = 0.0;
            double curL = intervals[0].first;
            double curR = intervals[0].second;

            for (int i = 1; i < intervals.size(); i++) {
                if (intervals[i].first <= curR) {
                    curR = max(curR, intervals[i].second);
                } else {
                    total += curR - curL;
                    curL = intervals[i].first;
                    curR = intervals[i].second;
                }
            }
            total += curR - curL;
            return total;
        };

        vector<pair<double,double>> active;
        vector<pair<double,double>> strips; 

        double prevY = events[0][0];
        double area = 0.0;

        for (int i = 0; i < events.size(); i++) {
            double y = events[i][0];
            double dy = y - prevY;

            if (dy > 0 && !active.empty()) {
                double width = unionWidth(active);
                area += width * dy;
            }

           
            while (i < events.size() && events[i][0] == y) {
                if (events[i][1] == 1) {
                    active.push_back({events[i][2], events[i][3]});
                } else {
                    auto it = find(active.begin(), active.end(),
                                   make_pair(events[i][2], events[i][3]));
                    if (it != active.end()) active.erase(it);
                }
                i++;
            }
            i--;

            strips.push_back({y, area});
            prevY = y;
        }

        double half = area / 2.0;

        
        active.clear();
        prevY = events[0][0];
        area = 0.0;

        for (int i = 0; i < events.size(); i++) {
            double y = events[i][0];
            double dy = y - prevY;

            if (dy > 0 && !active.empty()) {
                double width = unionWidth(active);
                double stripArea = width * dy;

                if (area + stripArea >= half) {
                    return prevY + (half - area) / width;
                }
                area += stripArea;
            }

            while (i < events.size() && events[i][0] == y) {
                if (events[i][1] == 1) {
                    active.push_back({events[i][2], events[i][3]});
                } else {
                    auto it = find(active.begin(), active.end(),
                                   make_pair(events[i][2], events[i][3]));
                    if (it != active.end()) active.erase(it);
                }
                i++;
            }
            i--;

            prevY = y;
        }

        return prevY;
    }
};

