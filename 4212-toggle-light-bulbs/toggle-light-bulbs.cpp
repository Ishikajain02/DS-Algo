class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int> s;

        for (int i = 0; i < bulbs.size(); i++) {
            if (s.find(bulbs[i]) == s.end()) {
                s.insert(bulbs[i]);
            } else {
                s.erase(bulbs[i]);
            }
        }

        vector<int> v;

        for (auto it : s) {
            v.push_back(it);
        }

        sort(v.begin(), v.end());

        return v;
    }
};