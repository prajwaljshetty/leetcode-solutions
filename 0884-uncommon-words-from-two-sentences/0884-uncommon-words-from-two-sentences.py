class Solution:
    def uncommonFromSentences(self, s1: str, s2: str) -> list[str]:
        merged = s1 + " " + s2
        wordMap = {}
        for word in merged.split(" "):
            wordMap[word] = wordMap.get(word , 0) + 1
        
        uncommon = []

        for word in wordMap:
            if wordMap[word] == 1:
                uncommon.append(word)
        
        return uncommon