/**
 * Iterative Factorial calculation using 64-bit signed long (exact for 0 <= n <= 20).
 * Time Complexity: O(n) | Space Complexity: O(1)
 */
public class FactorialNumber {

    public static long factorial(int n) {
        if (n < 0) {
            throw new IllegalArgumentException("Factorial is not defined for negative numbers.");
        }
        if (n > 20) {
            throw new ArithmeticException("Overflow: " + n + "! exceeds signed 64-bit long.");
        }

        long result = 1;
        for (int i = 2; i <= n; i++) {
            result *= i;
        }
        return result;
    }

    public static void main(String[] args) {
        int n = 5;
        System.out.println(n + "! = " + factorial(n));
    }
}
