class Solution {
    public boolean isAnagram(String s, String t) {
        HashMap<Character, Integer> countsS = new HashMap<>();
        for (int i = 0; i < s.length(); i++) {
            countsS.put(s.charAt(i), countsS.getOrDefault(s.charAt(i), 0) + 1);
        }

        HashMap<Character, Integer> countsT = new HashMap<>();
        for (int i = 0; i < t.length(); i++) {
            countsT.put(t.charAt(i), countsT.getOrDefault(t.charAt(i), 0) + 1);
        }
        
        if (countsS.equals(countsT)){
            return true;
        }
        else{
            return false;
        }

    }
}
