class Solution {
public:
    vector<bool> transformStr(string s, vector<string>& strs) {
        
        int oneC = 0;
        vector<int> srcP;

        int i = 0;
        while (i < s.size()) {
            if (s[i] == '1') {
                oneC++;
                srcP.push_back(i);
            }
            i++;
        }

        vector<bool> result;

        for (auto &pattern : strs) {

            int fixOne = 0;
            vector<int> quesP;

            i = 0;
            while (i < s.size()) {
                if (pattern[i] == '1')
                    fixOne++;
                else if (pattern[i] == '?')
                    quesP.push_back(i);

                i++;
            }

            int need = oneC - fixOne;

            if (need < 0 || need > (int)quesP.size()) {
                result.emplace_back(false);
                continue;
            }

            string temp = pattern;

            i = 0;
            while (i < s.size()) {
                if (temp[i] == '?')
                    temp[i] = '0';
                i++;
            }

            int idx = (int)quesP.size() - 1;

            while (need > 0) {
                temp[quesP[idx]] = '1';
                idx--;
                need--;
            }

            vector<int> destP;

            i = 0;
            while (i < s.size()) {
                if (temp[i] == '1')
                    destP.push_back(i);
                i++;
            }

            bool ok = true;

            if (destP.size() != srcP.size()) {
                ok = false;
            } else {
                i = 0;
                while (i < srcP.size()) {
                    if (destP[i] < srcP[i]) {
                        ok = false;
                        break;
                    }
                    i++;
                }
            }

            result.emplace_back(ok);
        }

        return result;
        
      

    }
};