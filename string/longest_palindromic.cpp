
 string longestPalindrome(string s) {
    int n = s.size();
    if (n == 0) return "";

    int start = 0, maxLength = 1;

    for (int i = 0; i < n; ) {
        int left = i, right = i;

        // Expand to the right for duplicate characters
        while (right + 1 < n && s[right] == s[right + 1]) {
            right++;
        }

        // Next center will be after the duplicates
        i = right + 1;

        // Expand around the center
        while (left - 1 >= 0 && right + 1 < n && s[left - 1] == s[right + 1]) {
            left--;
            right++;
        }

        int currentLength = right - left + 1;
        if (currentLength > maxLength) {
            maxLength = currentLength;
            start = left;
        }
    }

    return s.substr(start, maxLength);
 }
