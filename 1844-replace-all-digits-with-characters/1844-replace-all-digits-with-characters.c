char* replaceDigits(char* s) {
    int n = strlen(s);

    char* ans = (char*)malloc((n + 1) * sizeof(char));

    for (int i = 0; i < n; i++) {
        if (i % 2 == 1) {
            ans[i] = s[i - 1] + (s[i] - '0');
        } else {
            ans[i] = s[i];
        }
    }

    ans[n] = '\0';

    return ans;
}