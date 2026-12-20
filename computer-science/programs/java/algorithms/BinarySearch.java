/**
 * Iterative, overflow-safe Binary Search over a sorted integer array.
 * Time Complexity: O(log n) | Space Complexity: O(1)
 */
public class BinarySearch {

    public static int binarySearch(int[] array, int key) {
        if (array == null || array.length == 0) {
            return -1;
        }

        int start = 0;
        int end = array.length - 1;

        while (start <= end) {
            int middle = start + (end - start) / 2;
            if (array[middle] < key) {
                start = middle + 1;
            } else if (array[middle] > key) {
                end = middle - 1;
            } else {
                return middle;
            }
        }
        return -1;
    }

    public static void main(String[] args) {
        int[] arr = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};

        int targetFound = 14;
        int targetMissing = 200;

        System.out.println("Index of " + targetFound + ": " + binarySearch(arr, targetFound));
        System.out.println("Index of " + targetMissing + ": " + binarySearch(arr, targetMissing));
    }
}
