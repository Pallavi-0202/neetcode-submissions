class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        int n = s1.size();
        int m = s2.size();

        if (n > m) return false;

        int freq1[26] = {0};
        int freq2[26] = {0};

        // Store frequency of characters in s1
        for (int i = 0; i < n; i++) {
            freq1[s1[i] - 'a']++;
        }

        // First window of size n in s2
        for (int i = 0; i < n; i++) {
            freq2[s2[i] - 'a']++;
        }

        // Check first window
        if (equal(freq1, freq1 + 26, freq2))
            return true;

        // Slide the window
        for (int i = n; i < m; i++) {

            // Add new character
            freq2[s2[i] - 'a']++;

            // Remove character going out of window
            freq2[s2[i - n] - 'a']--;

            // Compare frequencies
            if (equal(freq1, freq1 + 26, freq2))
                return true;
        }

        return false;
    }
};
