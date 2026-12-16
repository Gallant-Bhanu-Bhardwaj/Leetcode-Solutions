class Solution {
public:
    string minWindow(string s, string t) {
        if(s.length() < t.length()) return "";
        int n = s.length();
        unordered_map<char,int> mp;
        for(auto it : t) mp[it]++;

        int requiredWin = t.length();
        int i=0,j=0, start_i=0, minWindLen=INT_MAX;

        while(j<n)
        {
            char ch = s[j];
            if(mp[ch]>0)requiredWin--;
            mp[ch]--;

            // shrinking phase
            while(requiredWin == 0)
            {
                int currWind = j-i+1;
                if(currWind < minWindLen)
                 {
                    minWindLen = currWind;
                    start_i = i;
                 }

                 mp[s[i]]++;
                 if(mp[s[i]]>0)
                  requiredWin++;

                  i++;
            }
            j++;
        }

        return minWindLen == INT_MAX? "" : s.substr(start_i, minWindLen);
    }
};
    