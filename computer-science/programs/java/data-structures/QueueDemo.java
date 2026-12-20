/**
 * Fixed-capacity linear array-based integer Queue (FIFO) demonstration.
 * Note: For reusable dequeued slots, see Circular Queue on the DSA Roadmap.
 */
class IntQueue {
    private final int[] items;
    private int front;
    private int rear;

    public IntQueue(int capacity) {
        if (capacity <= 0) {
            throw new IllegalArgumentException("Capacity must be positive.");
        }
        this.items = new int[capacity];
        this.front = 0;
        this.rear = -1;
    }

    public boolean isFull() {
        return rear == items.length - 1;
    }

    public boolean isEmpty() {
        return front > rear;
    }

    public int size() {
        return isEmpty() ? 0 : (rear - front + 1);
    }

    public void enqueue(int item) {
        if (isFull()) {
            System.out.println("Queue is full. Cannot enqueue " + item);
            return;
        }
        items[++rear] = item;
    }

    public int dequeue() {
        if (isEmpty()) {
            System.out.println("Queue underflow.");
            return -1;
        }
        return items[front++];
    }
}

public class QueueDemo {
    public static void main(String[] args) {
        IntQueue queue1 = new IntQueue(10);
        IntQueue queue2 = new IntQueue(10);

        for (int i = 0; i < 10; i++) {
            queue1.enqueue(i);
            queue2.enqueue(i + 10);
        }

        System.out.println("Elements in queue1:");
        while (!queue1.isEmpty()) {
            System.out.print(queue1.dequeue() + " ");
        }

        System.out.println("\nElements in queue2:");
        while (!queue2.isEmpty()) {
            System.out.print(queue2.dequeue() + " ");
        }
        System.out.println();
    }
}
