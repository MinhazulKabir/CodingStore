public class PalindromeNumberCheck {

    public static boolean isPalindrome(int n) {
        if (n < 0) {
            return false;
        }
        int original = n;
        int reversed = 0;

        while (n > 0) {
            int digit = n % 10;
            reversed = reversed * 10 + digit;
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
