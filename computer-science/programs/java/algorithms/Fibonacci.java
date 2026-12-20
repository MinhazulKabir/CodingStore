/**
 * Iterative O(n) and Recursive O(2^n) Fibonacci implementations.
 * Exact within signed 64-bit long for 0 <= n <= 92.
 */
public class Fibonacci {

    public static long fibonacciIterative(int n) {
        if (n < 0) {
            throw new IllegalArgumentException("n must be non-negative.");
        }
        if (n > 92) {
            throw new ArithmeticException("Overflow: Fibonacci(" + n + ") exceeds signed 64-bit long.");
        }
        if (n <= 1) {
            return n;
        }

        long prev = 0;
        long curr = 1;
        for (int i = 2; i <= n; i++) {
            long next = prev + curr;
            prev = curr;
            curr = next;
        }
        return curr;
    }

    public static long fibonacciRecursive(int n) {
        if (n < 0) {
            throw new IllegalArgumentException("n must be non-negative.");
        }
        if (n > 92) {
            throw new ArithmeticException("Overflow: Fibonacci(" + n + ") exceeds signed 64-bit long.");
        }
        if (n <= 1) {
            return n;
        }
        return fibonacciRecursive(n - 1) + fibonacciRecursive(n - 2);
    }

    public static void main(String[] args) {
        int n = 10;
        System.out.println("Fibonacci(" + n + ") [Iterative]: " + fibonacciIterative(n));
        System.out.println("Fibonacci(" + n + ") [Recursive]: " + fibonacciRecursive(n));
    }
}
