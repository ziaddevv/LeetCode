class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();
        if (m > n)
            return "";

        if (m == 0)
            return "";

        unordered_map<char, int> mp;

        for (auto it : t) {
            mp[it]++;
        }
        int cnt = 0;
        int l = 0;

        unordered_map<char, int> mp2;
        string answer = "";
        int mn_size = INT_MAX;
        int map_size = mp.size();
        for (int r = 0; r < n; r++) {

            mp2[s[r]]++;

            if (mp.count(s[r]) && mp2[s[r]] == mp[s[r]]) {
                cnt++;
            }

 
            while (l < r && mp2[s[l]] > mp[s[l]]) {
                mp2[s[l]]--;
                l++;
            }


            if (r - l + 1 < mn_size && cnt == map_size) {
                answer = s.substr(l, r - l + 1);
                mn_size = r-l+1;
            }
        }

        return answer;
    }
};