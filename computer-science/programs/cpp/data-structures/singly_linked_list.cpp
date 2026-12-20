// Singly Linked List (C++17)
// Supports insert/delete at head, tail, before/after a target value, and by value.
// Ownership: non-copyable, movable, RAII destructor frees all nodes.

#include <cstddef>
#include <iostream>
#include <utility>

class SinglyLinkedList {
private:
    struct Node {
        int data;
        Node* next;
        explicit Node(int val) : data(val), next(nullptr) {}
    };

    Node* head_ = nullptr;
    std::size_t size_ = 0;

    void clear() noexcept {
        while (head_ != nullptr) {
            Node* temp = head_;
            head_ = head_->next;
            delete temp;
        }
        size_ = 0;
    }

public:
    SinglyLinkedList() = default;
    SinglyLinkedList(const SinglyLinkedList&) = delete;
    SinglyLinkedList& operator=(const SinglyLinkedList&) = delete;

    SinglyLinkedList(SinglyLinkedList&& other) noexcept
        : head_(std::exchange(other.head_, nullptr)),
          size_(std::exchange(other.size_, 0)) {}

    SinglyLinkedList& operator=(SinglyLinkedList&& other) noexcept {
        if (this != &other) {
            clear();
            head_ = std::exchange(other.head_, nullptr);
            size_ = std::exchange(other.size_, 0);
        }
        return *this;
    }

    ~SinglyLinkedList() {
        clear();
    }

    [[nodiscard]] bool empty() const noexcept { return head_ == nullptr; }
    [[nodiscard]] std::size_t size() const noexcept { return size_; }

    void display() const {
        const Node* curr = head_;
        while (curr != nullptr) {
            std::cout << curr->data;
            if (curr->next != nullptr) {
                std::cout << " -> ";
            }
            curr = curr->next;
        }
        std::cout << " -> NULL\n";
    }

    void addFirst(int value) {
        Node* node = new Node(value);
        node->next = head_;
        head_ = node;
        ++size_;
    }

    void addLast(int value) {
        Node* node = new Node(value);
        if (head_ == nullptr) {
            head_ = node;
            ++size_;
            return;
        }
        Node* curr = head_;
        while (curr->next != nullptr) {
            curr = curr->next;
        }
        curr->next = node;
        ++size_;
    }

    bool insertBefore(int target, int value) {
        if (head_ == nullptr) {
            return false;
        }
        if (head_->data == target) {
            addFirst(value);
            return true;
        }
        Node* prev = head_;
        while (prev->next != nullptr && prev->next->data != target) {
            prev = prev->next;
        }
        if (prev->next == nullptr) {
            return false;
        }
        Node* node = new Node(value);
        node->next = prev->next;
        prev->next = node;
        ++size_;
        return true;
    }

    bool insertAfter(int target, int value) {
        Node* curr = head_;
        while (curr != nullptr && curr->data != target) {
            curr = curr->next;
        }
        if (curr == nullptr) {
            return false;
        }
        Node* node = new Node(value);
        node->next = curr->next;
        curr->next = node;
        ++size_;
        return true;
    }

    bool deleteValue(int target) {
        if (head_ == nullptr) {
            return false;
        }
        if (head_->data == target) {
            Node* temp = head_;
            head_ = head_->next;
            delete temp;
            --size_;
            return true;
        }
        Node* prev = head_;
        while (prev->next != nullptr && prev->next->data != target) {
            prev = prev->next;
        }
        if (prev->next == nullptr) {
            return false;
        }
        Node* toDelete = prev->next;
        prev->next = toDelete->next;
        delete toDelete;
        --size_;
        return true;
    }

    bool deleteAfter(int target) {
        Node* curr = head_;
        while (curr != nullptr && curr->data != target) {
            curr = curr->next;
        }
        if (curr == nullptr || curr->next == nullptr) {
            return false;
        }
        Node* toDelete = curr->next;
        curr->next = toDelete->next;
        delete toDelete;
        --size_;
        return true;
    }

    bool deleteBefore(int target) {
        if (head_ == nullptr || head_->next == nullptr || head_->data == target) {
            return false;
        }
        if (head_->next->data == target) {
            Node* temp = head_;
            head_ = head_->next;
            delete temp;
            --size_;
            return true;
        }
        Node* prev = head_;
        while (prev->next->next != nullptr && prev->next->next->data != target) {
            prev = prev->next;
        }
        if (prev->next->next == nullptr) {
            return false;
        }
        Node* toDelete = prev->next;
        prev->next = toDelete->next;
        delete toDelete;
        --size_;
        return true;
    }
};

int main() {
    SinglyLinkedList list;

    for (int v : {10, 20, 30, 40, 50}) {
        list.addLast(v);
    }
    std::cout << "Initial list (size=" << list.size() << "):   ";
    list.display();

    list.addFirst(5);
    std::cout << "After addFirst(5):       ";
    list.display();

    list.insertBefore(30, 25);
    std::cout << "After insertBefore(30):  ";
    list.display();

    list.insertAfter(30, 35);
    std::cout << "After insertAfter(30):   ";
    list.display();

    list.deleteAfter(30);
    std::cout << "After deleteAfter(30):   ";
    list.display();

    list.deleteBefore(30);
    std::cout << "After deleteBefore(30):  ";
    list.display();

    list.deleteValue(5);
    std::cout << "After deleteValue(5):    ";
    list.display();

    std::cout << "Final size:              " << list.size() << '\n';
    return 0;
}
