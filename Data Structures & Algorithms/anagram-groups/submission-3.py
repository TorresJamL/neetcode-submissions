class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        strsToAnagrams:dict = {}

        for word in strs: 
            L = [0,] * 26
            for c in word:
                L[ord(c)-ord('a')] += 1
            T = tuple(L)
            if not strsToAnagrams.get(T):
                strsToAnagrams[T] = []
            strsToAnagrams[T].append(word)

        return list(strsToAnagrams.values())