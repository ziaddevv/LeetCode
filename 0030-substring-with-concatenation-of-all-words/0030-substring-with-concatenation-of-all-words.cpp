class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        unordered_map<string, int> mp;
        for (const auto& w : words) mp[w]++;

        int w_len = words[0].size();
        int w_cnt = words.size();
        int wn = w_cnt * w_len;
        int n = s.size();

        vector<int> ans;
        unordered_map<string, int> mp2;

        for (int i = 0; i <= n - wn; ++i) {
            mp2.clear();
            int cnt = 0;

            for (int j = i; j < i + wn; j += w_len) {
                string sub = s.substr(j, w_len);
                auto it = mp.find(sub);

                if (it == mp.end() || ++mp2[sub] > it->second) {
                    break;
                }
                cnt++;
            }

            if (cnt == w_cnt) ans.push_back(i);
        }

        return ans;
    }
};