/**
 * Overflow-safe integer palindrome check (uses 64-bit long for the reversed value).
 * Time Complexity: O(log10 n) | Space Complexity: O(1)
 */
public class PalindromeNumberCheck {

    public static boolean isPalindrome(int n) {
        if (n < 0) {
            return false;
        }

        long original = n;
        long reversed = 0;

        while (n > 0) {
            reversed = reversed * 10 + (n % 10);
            n /= 10;
        }
        return original == reversed;
    }

    public static void main(String[] args) {
        int[] samples = {121, 10, 12321, -121, 0};
        for (int num : samples) {
            System.out.println(num + " -> " + (isPalindrome(num) ? "Palindrome" : "Not Palindrome"));
        }
    }
}
