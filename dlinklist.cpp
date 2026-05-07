#include <iostream>
using namespace std;

// ─────────────────────────────────────────
//  Node structure
// ─────────────────────────────────────────
struct Node {
    int   data;
    Node* prev;
    Node* next;

    Node(int val) : data(val), prev(nullptr), next(nullptr) {}
};

// ─────────────────────────────────────────
//  DoublyLinkedList class
// ─────────────────────────────────────────
class DoublyLinkedList {
private:
    Node* head;
    Node* tail;

public:
    DoublyLinkedList() : head(nullptr), tail(nullptr) {}

    ~DoublyLinkedList() {
        Node* curr = head;
        while (curr) {
            Node* temp = curr;
            curr = curr->next;
            delete temp;
        }
    }

    // ══════════════════════════════════════
    //  INSERTION — 3 WAYS
    // ══════════════════════════════════════

    // Case 1: Insert at beginning
    void insertAtBeginning(int data) {
        Node* newNode = new Node(data);

        newNode->next = head;       // new → old head
        newNode->prev = nullptr;    // new.prev = NULL

        if (head != nullptr)
            head->prev = newNode;   // old head ← new
        else
            tail = newNode;         // list was empty → also update tail

        head = newNode;             // head = new node
    }

    // Case 2: Insert at end
    void insertAtEnd(int data) {
        Node* newNode = new Node(data);

        newNode->prev = tail;       // new ← old tail
        newNode->next = nullptr;    // new.next = NULL

        if (tail != nullptr)
            tail->next = newNode;   // old tail → new
        else
            head = newNode;         // list was empty → also update head

        tail = newNode;             // tail = new node
    }

    // Case 3: Insert after a given node (by value)
    void insertAfter(int afterData, int data) {
        Node* P = findNode(afterData);
        if (P == nullptr) {
            cout << "Node with value " << afterData << " not found.\n";
            return;
        }

        Node* newNode = new Node(data);

        newNode->next = P->next;    // new → P.next
        newNode->prev = P;          // new ← P

        if (P->next != nullptr)
            P->next->prev = newNode; // old P.next ← new
        else
            tail = newNode;          // P was tail → update tail

        P->next = newNode;           // P → new
    }

    // ══════════════════════════════════════
    //  DELETION — 3 WAYS
    // ══════════════════════════════════════

    // Case 1: Delete head
    void deleteHead() {
        if (head == nullptr) {
            cout << "List is empty.\n";
            return;
        }

        Node* temp = head;
        head = head->next;          // advance head

        if (head != nullptr)
            head->prev = nullptr;   // new head.prev = NULL
        else
            tail = nullptr;         // list is now empty

        delete temp;
    }

    // Case 2: Delete tail
    void deleteTail() {
        if (tail == nullptr) {
            cout << "List is empty.\n";
            return;
        }

        Node* temp = tail;
        tail = tail->prev;          // move tail back

        if (tail != nullptr)
            tail->next = nullptr;   // new tail.next = NULL
        else
            head = nullptr;         // list is now empty

        delete temp;
    }

    // Case 3: Delete a node by value (middle or any position)
    void deleteNode(int data) {
        Node* del = findNode(data);
        if (del == nullptr) {
            cout << "Node with value " << data << " not found.\n";
            return;
        }

        // Bypass: prev.next → del.next
        if (del->prev != nullptr)
            del->prev->next = del->next;
        else
            head = del->next;       // del was head

        // Bypass: next.prev → del.prev
        if (del->next != nullptr)
            del->next->prev = del->prev;
        else
            tail = del->prev;       // del was tail

        delete del;
    }

    // ══════════════════════════════════════
    //  UTILITIES
    // ══════════════════════════════════════

    Node* findNode(int data) {
        Node* curr = head;
        while (curr) {
            if (curr->data == data) return curr;
            curr = curr->next;
        }
        return nullptr;
    }

    void printForward() const {
        cout << "Forward:  NULL";
        Node* curr = head;
        while (curr) {
            cout << " <-> " << curr->data;
            curr = curr->next;
        }
        cout << " <-> NULL\n";
    }

    void printBackward() const {
        cout << "Backward: NULL";
        Node* curr = tail;
        while (curr) {
            cout << " <-> " << curr->data;
            curr = curr->prev;
        }
        cout << " <-> NULL\n";
    }
};


//  Main — demo all 6 operations
int main() {
    DoublyLinkedList dll;

    cout << "=== INSERTION ===\n";

    dll.insertAtEnd(20);
    dll.insertAtEnd(30);
    dll.insertAtBeginning(10);      // Case 1: insert at beginning
    dll.insertAtEnd(50);            // Case 2: insert at end
    dll.insertAfter(30, 40);        // Case 3: insert 40 after node 30

    dll.printForward();
    // Output: NULL <-> 10 <-> 20 <-> 30 <-> 40 <-> 50 <-> NULL
    dll.printBackward();

    cout << "\n=== DELETION ===\n";

    dll.deleteHead();               // Case 1: delete head (10)
    dll.printForward();
    // Output: NULL <-> 20 <-> 30 <-> 40 <-> 50 <-> NULL

    dll.deleteTail();               // Case 2: delete tail (50)
    dll.printForward();
    // Output: NULL <-> 20 <-> 30 <-> 40 <-> NULL

    dll.deleteNode(30);             // Case 3: delete middle (30)
    dll.printForward();
    // Output: NULL <-> 20 <-> 40 <-> NULL

    return 0;
}