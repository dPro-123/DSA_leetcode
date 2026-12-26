class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int freq[128]={0};
        int maxi=0;
        int left=0;
        for(int i=0;i<s.size();i++)
        {
            freq[s[i]]++;
            while(freq[s[i]]>1)
            {
                freq[s[left]]--;
                left++;
            }
        
         maxi=max(maxi,i-left+1);
        }
        return maxi;
    }
};