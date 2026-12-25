class Node {
public:
    Node* prev;
    Node* next;
    int key;
    Node(int k) {
        key = k;
        prev = nullptr;
        next = nullptr;
    }
};

class LRUCache {
public:
    int cap;
    unordered_map<int, pair<int, Node*>> cache;
    Node* left;
    Node* right;
    LRUCache(int capacity) {
        cap = capacity;
        left = new Node(0);
        right = new Node(0);
        left->next = right;
        right->prev = left;
    }

    int get(int key) {
        if (!cache.contains(key)) return -1;

        remove(cache[key].second);
        append(cache[key].second);
        return cache[key].first;
    }

    void put(int key, int value) {
        if (cache.contains(key)) {
            remove(cache[key].second);
            cache.erase(key);
        }

        Node* newNode = new Node(key);
        cache[key] = {value, newNode};
        append(newNode);

        if (cache.size() > cap) {
            cache.erase(left->next->key);
            remove(left->next);
        }
    }

    void remove(Node* delNode) {
        Node* prv = delNode->prev;
        Node* next = delNode->next;
        prv->next = next;
        next->prev = prv;
        // delete delNode;
    }

    void append(Node* newNode) {
        Node* prv = right->prev;
        prv->next = newNode;
        newNode->prev = prv;
        newNode->next = right;
        right->prev = newNode;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */