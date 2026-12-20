/**
 * Overflow-safe O(sqrt(n)) primality test using odd-step trial division.
 * Time Complexity: O(sqrt(n)) | Space Complexity: O(1)
 */
public class PrimeNumberCheck {

    public static boolean isPrime(int n) {
        if (n <= 1) {
            return false;
        }
        if (n == 2) {
            return true;
        }
        if (n % 2 == 0) {
            return false;
        }
        for (int i = 3; i <= n / i; i += 2) {
            if (n % i == 0) {
                return false;
            }
        }
        return true;
    }

    public static void main(String[] args) {
        int[] samples = {1, 2, 9, 10, 17, 29};
        for (int num : samples) {
            System.out.println(num + " -> " + (isPrime(num) ? "Prime" : "Not Prime"));
        }
    }
}
