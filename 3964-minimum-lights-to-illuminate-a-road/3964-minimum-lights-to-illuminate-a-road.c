int minLights(int* lights, int lightsSize) {
    int n = lightsSize;
    int diff[n + 1];

    // Initialize difference array
    for (int i = 0; i <= n; i++) {
        diff[i] = 0;
    }

    // Step 1: Mark existing bulb coverage
    for (int i = 0; i < n; i++) {

        if (lights[i] > 0) {

            int l = i - lights[i];
            int r = i + lights[i];

            if (l < 0)
                l = 0;

            if (r >= n)
                r = n - 1;

            diff[l]++;
            diff[r + 1]--;
        }
    }

    // Step 2: Find consecutive dark positions
    int coverage = 0;
    int count = 0;
    int ans = 0;

    for (int i = 0; i < n; i++) {

        coverage += diff[i];

        if (coverage == 0) {
            count++;
        }
        else {
            ans += (count + 2) / 3;
            count = 0;
        }
    }

    // Handle remaining dark positions
    ans += (count + 2) / 3;

    return ans;
}