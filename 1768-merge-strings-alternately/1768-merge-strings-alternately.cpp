class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string ans="";
        int i=0; int j=0;
        while (i<word1.size()&&j<word2.size()){
            char ch1 = word1[i];
            i++;
            char ch2 = word2[j];
            j++;
            ans=ans+ch1+ch2;
        }
        while(i<word1.size()){
            ans+=word1[i++];
        }
        while(j<word2.size()){
            ans+=word2[j++];
        }
        return ans;
    }
};