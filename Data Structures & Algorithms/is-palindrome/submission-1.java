class Solution {
    public boolean isPalindrome(String s) {
        ArrayList<Character> cleaned = new ArrayList<>();
        for (char c : s.toCharArray()){
            if (Character.isLetterOrDigit(c)){
                cleaned.add(Character.toLowerCase(c));
            }
        }
        for (int i = 0; i < cleaned.size()/2; i++){
            if (cleaned.get(i) != cleaned.get(cleaned.size() - i - 1)){
                return false;
            }
        }
        return true;
    }
}
