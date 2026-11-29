
#include <bits/stdc++.h>
using namespace std;

struct Node {
    int key;
    int value;
    Node *next;
    Node *prev;

    Node(int k, int v) {
        key = k;
        value = v;
        next = nullptr;
        prev = nullptr;
    }
};

class LRUCache {
public:
    int capacity;
    unordered_map<int, Node*> mpp;
    Node *head;
    Node *tail;

    LRUCache(int cap) {
        capacity = cap;

        head = new Node(-1, -1);
        tail = new Node(-1, -1);

        head->next = tail;
        tail->prev = head;
    }

    int get(int key) {
        if (mpp.find(key) == mpp.end())
            return -1;

        Node *node = mpp[key];

        remove(node);
        add(node);

        return node->value;
    }

    void put(int key, int value) {

        if (mpp.find(key) != mpp.end()) {
            Node *oldNode = mpp[key];
            remove(oldNode);
            mpp.erase(key);
            delete oldNode;
        }

        Node *node = new Node(key, value);

        mpp[key] = node;
        add(node);

        if (mpp.size() > capacity) {
            Node *nodeToDelete = tail->prev;

            remove(nodeToDelete);
            mpp.erase(nodeToDelete->key);

            delete nodeToDelete;
        }
    }

    void add(Node *node) {
        Node *nextNode = head->next;

        head->next = node;
        node->prev = head;

        node->next = nextNode;
        nextNode->prev = node;
    }

    void remove(Node *node) {
        Node *prevNode = node->prev;
        Node *nextNode = node->next;

        prevNode->next = nextNode;
        nextNode->prev = prevNode;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna