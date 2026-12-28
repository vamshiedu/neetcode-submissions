class TimeMap {
public:
    map<string, vector<pair<int, string>>> TimeKeyStore;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        TimeKeyStore[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        if(!TimeKeyStore.count(key)){
            return "";
        }

        vector<pair<int, string>>& temp = TimeKeyStore[key];

        int left = 0;
        int right = temp.size() - 1;
        string ans = "";

        while(left <= right){
            int mid = left + (right - left) / 2;

            if(temp[mid].first <= timestamp){
                ans = temp[mid].second;
                left = mid  + 1;
            }else{
                right = mid - 1;
            }
        }

        return ans;
    }
};
