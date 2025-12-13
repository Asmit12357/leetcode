class Solution {
public:
    bool validCode(const string &s) {
        if (s.empty()) return false;
        for (char c : s) {
            if (!isalnum(c) && c != '_') return false;
        }
        return true;
    }

    vector<string> validateCoupons(vector<string>& code,
                                   vector<string>& businessLine,
                                   vector<bool>& isActive) {

        vector<pair<int, string>> valid; // (business order, code)

        for (int i = 0; i < code.size(); i++) {
            if (!isActive[i]) continue;

            int order = -1;
            if (businessLine[i] == "electronics") order = 0;
            else if (businessLine[i] == "grocery") order = 1;
            else if (businessLine[i] == "pharmacy") order = 2;
            else if (businessLine[i] == "restaurant") order = 3;
            else continue; // invalid business line

            if (!validCode(code[i])) continue;

            valid.push_back({order, code[i]});
        }

        sort(valid.begin(), valid.end());

        vector<string> ans;
        for (auto &p : valid) ans.push_back(p.second);
        return ans;
    }
};




