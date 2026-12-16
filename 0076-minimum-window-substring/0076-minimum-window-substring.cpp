class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.length();
        if(t.length() > n) return "";
        unordered_map<char,int> mp;

        for(auto it : t)
            mp[it]++;

        int reqdcount = t.length();
        int windsize = INT_MAX;
        int i=0,j=0,start_i=0;
        while(j<n)
        {
         char ch = s[j];
         if(mp[ch] > 0) reqdcount--;

         mp[ch]--;
         while(reqdcount == 0)
         {
            int currwindowsize = j-i+1;
            if(currwindowsize < windsize)
            {
                windsize = currwindowsize;
                start_i = i;
            }
            mp[s[i]]++;

            if(mp[s[i]]>0)
            {
                reqdcount++;
            }
            i++;
         }
         j++;
        }

        return windsize == INT_MAX? "" : s.substr(start_i,windsize);
        
    }
};