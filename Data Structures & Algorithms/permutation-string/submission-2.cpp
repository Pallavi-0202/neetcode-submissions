class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.size();
        int m = s2.size();
        if(n>m) return false;
        int  freq1[26] ={0};
        int freq2[26] ={0};
        for(int i =0;i<n;i++){
            freq1[s1[i]-'a']++;
            freq2[s2[i]-'a']++;
        }
        
        if(equal(begin(freq1),end(freq1),begin(freq2))){
            return true;
        }
        int left =0;
        //slide the window
        for(int right = n;right<m;right++){
            freq2[s2[left]-'a']--;
            left++;
            freq2[s2[right]-'a']++;
            if(equal(begin(freq1),end(freq1),begin(freq2)))
            return true;

        }
        return false;

        
        
    }
};
