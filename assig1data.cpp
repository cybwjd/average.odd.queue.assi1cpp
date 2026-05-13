#include <iostream>
using namespace std;

class Queue {
private:
    // Node represents one element in the linked list
    struct Node {
        int data;
        Node* next;

        Node(int value) {
            data = value;
            next = nullptr;
        }
    };

    // Pointers to the front and rear of the queue
    Node* frontNode;
    Node* rearNode;

public:
    // Constructor initializes an empty queue
    Queue() {
        frontNode = nullptr;
        rearNode = nullptr;
    }

    // Insert a new value at the rear of the queue
    void enqueue(int value) {
        Node* newNode = new Node(value);

        if (rearNode == nullptr) {
            frontNode = newNode;
            rearNode = newNode;
        }
        else {
            rearNode->next = newNode;
            rearNode = newNode;
        }
    }

    // Calculate and return the average of odd numbers in the queue
    int averageOddNumbers() {
        Node* current = frontNode;
        int sum = 0;
        int count = 0;

        // Traverse the queue from the front node
        while (current != nullptr) {
            if (current->data % 2 != 0) {
                sum += current->data;
                count++;
            }

            current = current->next;
        }

        // Return 0 if the queue is empty or has no odd numbers
        if (count == 0) {
            return 0;
        }

        return sum / count;
    }

    // Display all queue elements
    void display() {
        Node* current = frontNode;

        cout << "Queue elements: ";
        while (current != nullptr) {
            cout << current->data << " ";
            current = current->next;
        }

        cout << endl;
    }

    // Destructor deletes all nodes from memory
    ~Queue() {
        while (frontNode != nullptr) {
            Node* temp = frontNode;
            frontNode = frontNode->next;
            delete temp;
        }
    }
};

int main() {
    Queue q;

    // Insert at least five integers using enqueue()
    q.enqueue(10);
    q.enqueue(15);
    q.enqueue(7);
    q.enqueue(22);
    q.enqueue(9);

    q.display();

    cout << "Average of odd numbers: " << q.averageOddNumbers() << endl;

    return 0;
}
