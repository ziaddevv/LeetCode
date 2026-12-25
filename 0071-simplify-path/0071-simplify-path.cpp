class Solution {
public:
    string read_char(int& i, char c, string path) {
        string res = "";
        int n = path.size();
        while (i < n) {
            if (path[i] != '/') {
                res += path[i];
            } else {

                return res;
            }
            i++;
        }
        return res;
    }

    string simplifyPath(string path) {
        stack<string> st;
        int i = 0;
        int n = path.size();
        while (i < n) {
            cout << i << "\n";
            string res = read_char(++i, '.', path);

            if (res == ".") {
                continue;
            } else if (res == "..") {
                if (st.size() > 1) {
                    st.pop();
                    st.pop();
                }
            } else if (res == "") {
            } else {
                st.push("/");
                st.push(res);
            }
        }

        if (st.empty())
            return "/";

        vector<string> v;
        v.reserve(st.size());
        while (!st.empty()) {
            v.push_back(st.top());
            st.pop();
        }

        string res;
        for (int i = (int)v.size() - 1; i >= 0; --i) {
            res += v[i];
        }
        return res;
    }
};