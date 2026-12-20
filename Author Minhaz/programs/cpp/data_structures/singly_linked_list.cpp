#include <iostream>

class SinglyLinkedList {
private:
    struct Node {
        int data;
        Node* next;
        explicit Node(int val) : data(val), next(nullptr) {}
    };

    Node* head = nullptr;

public:
    ~SinglyLinkedList() {
        while (head != nullptr) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }

    void display() const {
        Node* curr = head;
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
        node->next = head;
        head = node;
    }

    void addLast(int value) {
        Node* node = new Node(value);
        if (head == nullptr) {
            head = node;
            return;
        }
        Node* curr = head;
        while (curr->next != nullptr) {
            curr = curr->next;
        }
        curr->next = node;
    }

    bool insertBefore(int target, int value) {
        if (head == nullptr) return false;
        if (head->data == target) {
            addFirst(value);
            return true;
        }
        Node* prev = head;
        while (prev->next != nullptr && prev->next->data != target) {
            prev = prev->next;
        }
        if (prev->next == nullptr) return false;

        Node* node = new Node(value);
        node->next = prev->next;
        prev->next = node;
        return true;
    }

    bool insertAfter(int target, int value) {
        Node* curr = head;
        while (curr != nullptr && curr->data != target) {
            curr = curr->next;
        }
        if (curr == nullptr) return false;

        Node* node = new Node(value);
        node->next = curr->next;
        curr->next = node;
        return true;
    }

    bool deleteValue(int target) {
        if (head == nullptr) return false;
        if (head->data == target) {
            Node* temp = head;
            head = head->next;
            delete temp;
            return true;
        }
        Node* prev = head;
        while (prev->next != nullptr && prev->next->data != target) {
            prev = prev->next;
        }
        if (prev->next == nullptr) return false;

        Node* toDelete = prev->next;
        prev->next = toDelete->next;
        delete toDelete;
        return true;
    }

    bool deleteAfter(int target) {
        Node* curr = head;
        while (curr != nullptr && curr->data != target) {
            curr = curr->next;
        }
        if (curr == nullptr || curr->next == nullptr) return false;

        Node* toDelete = curr->next;
        curr->next = toDelete->next;
        delete toDelete;
        return true;
    }

    bool deleteBefore(int target) {
        if (head == nullptr || head->next == nullptr || head->data == target) {
            return false;
        }
        if (head->next->data == target) {
            Node* temp = head;
            head = head->next;
            delete temp;
            return true;
        }
        Node* prev = head;
        while (prev->next->next != nullptr && prev->next->next->data != target) {
            prev = prev->next;
        }
        if (prev->next->next == nullptr) return false;

        Node* toDelete = prev->next;
        prev->next = toDelete->next;
        delete toDelete;
        return true;
    }
};

int main() {
    SinglyLinkedList list;

    for (int v : {10, 20, 30, 40, 50}) {
        list.addLast(v);
    }
    std::cout << "Initial list:            ";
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

    return 0;
}
