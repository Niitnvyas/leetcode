class Solution {
public:
    int firstUniqChar(string s) {

        map<char,int> mp;

        // Count frequency
        for(int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
        }

        // Find first unique character
        for(int i = 0; i < s.size(); i++) {

            if(mp[s[i]] == 1) {
                return i;
            }
        }

        return -1;
    }
};