class Solution:
    def isPrefixString(self, s: str, words: List[str]) -> bool:
        i = 0

        for j in range(len(words)):
            for k in range(len(words[j])):

                if i >= len(s) or s[i] != words[j][k]:
                    return False

                i += 1

            if i == len(s):
                return True

        return False