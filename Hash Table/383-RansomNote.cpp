class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char, int> map;
        
        for (char mag : magazine) {
            map[mag]++;
        }

        for (char note : ransomNote) {
            if (!map.contains(note) or map[note] == 0) return false;
            map[note]--;
        }
        return true;
    }
};
