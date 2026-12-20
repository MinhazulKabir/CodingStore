/**
 * Fixed-capacity array-based integer Stack (LIFO) demonstration.
 */
class IntStack {
    private final int[] items;
    private int top;

    public IntStack(int capacity) {
        if (capacity <= 0) {
            throw new IllegalArgumentException("Capacity must be positive.");
        }
        this.items = new int[capacity];
        this.top = -1;
    }

    public boolean isFull() {
        return top == items.length - 1;
    }

    public boolean isEmpty() {
        return top < 0;
    }

    public int size() {
        return top + 1;
    }

    public void push(int item) {
        if (isFull()) {
            System.out.println("Stack is full. Cannot push " + item);
            return;
        }
        items[++top] = item;
    }

    public int pop() {
        if (isEmpty()) {
            System.out.println("Stack underflow.");
            return -1;
        }
        return items[top--];
    }
}

public class StackDemo {
    public static void main(String[] args) {
        IntStack stack = new IntStack(10);

        System.out.println("PUSHED INTO STACK:");
        for (int i = 5; i < 10; i++) {
            stack.push(i);
            System.out.println("  " + i + " pushed to stack");
        }

        System.out.println("\nPOPPED FROM STACK:");
        while (!stack.isEmpty()) {
            System.out.println("  " + stack.pop() + " popped from stack");
        }
    }
}
