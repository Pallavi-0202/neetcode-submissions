class Solution {
public:
    int characterReplacement(string s, int k) {
        int left = 0;
        int maxfreq = 0;
        int maxi = 0;
        int freq[26]={0};
        for(int right = 0;right<s.size();right++){
            //calc freq of each char
            freq[s[right]-'A']++;
            //maintain maxfreq
            maxfreq = max(maxfreq,freq[s[right]-'A']);
            //check if k > repl needed
            if(right-left+1-maxfreq>k){
                freq[s[left]-'A']--;
                left++;


            }
            maxi = max(maxi,right-left+1);
        }
        return maxi;
        
    }
};

