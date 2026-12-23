class Solution(object):
    def minDeletion(self, s, k):
        """
        :type s: str
        :type k: int
        :rtype: int
        """
        freq = {}

        for ch in s:
            freq[ch] = freq.get(ch, 0) + 1

        if len(freq) <= k:
            return 0

        frequencies = sorted(freq.values())

        deletions = 0

        for i in range(len(freq) - k):
            deletions += frequencies[i]

        return deletions