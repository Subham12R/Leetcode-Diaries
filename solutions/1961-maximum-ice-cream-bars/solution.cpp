class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
    int count = 0;
    sort(costs.begin(), costs.end());
    vector<int> selected;

    for(int duration : costs){
        if(count+ duration > coins)
            break;

        count += duration;
        selected.push_back(duration);
    }
    return selected.size();
    }
};
