class TimeMap {
private: 
    unordered_map<string, vector<pair<int,string>>> mp;
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mp[key].emplace_back(timestamp, value);
    }
    
    string get(string key, int timestamp) {
        auto it = mp.find(key);
        if(it == mp.end())return "";
        const auto &vec = it->second;
        int l = 0, r =(int)vec.size()-1;
        int ansIndex = -1;
        while (l<=r){
            int mid = l + (r-l)/2;
        
                if(vec[mid].first <= timestamp){
                    ansIndex = mid;
                    l = mid + 1;
                }else {
                    r = mid - 1;
                }
            
  
        }
            if(ansIndex == -1) return "";
            return vec[ansIndex].second;
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */
