class Solution {
public:
    vector<string> commonChars(vector<string>& words) {

        unordered_map<char, int> mp;

        // First string ki frequency count karo
        for (int i = 0; i < words[0].size(); i++) {
            mp[words[0][i]]++;
        }

        // Remaining strings traverse karo
        for (int i = 1; i < words.size(); i++) {

            unordered_map<char, int> temp;

            for (int j = 0; j < words[i].size(); j++) {
                temp[words[i][j]]++;
            }

            // Minimum frequency update karo
            for (auto it : mp) {
                mp[it.first] = min(mp[it.first], temp[it.first]);
            }
        }

        vector<string> ans;

        // Answer prepare karo
        for (auto it : mp) {
            for (int i = 0; i < it.second; i++) {
                ans.push_back(string(1, it.first));
            }
        }

        return ans;
    }
};