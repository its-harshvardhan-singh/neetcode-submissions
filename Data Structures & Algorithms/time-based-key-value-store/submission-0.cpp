class TimeMap {
public:
    unordered_map<string, vector<pair<int, string>>> timeMap;

    TimeMap() {}

    void set(string key, string value, int timestamp) {
        timeMap[key].push_back({timestamp, value});
    }

    string get(string key, int timestamp) {
        auto it = timeMap.find(key);
        if (it == timeMap.end()) return "";

        auto& vec = it->second;
        int lo = 0, hi = (int)vec.size() - 1;
        string ans = "";

        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;
            if (vec[mid].first <= timestamp) {
                ans = vec[mid].second;
                lo = mid + 1;
            } else {
                hi = mid - 1;
            }
        }
        return ans;
    }
};