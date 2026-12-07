class MyHashSet {
public:
    struct Node {
        int key;
        Node *next;

        Node (int k) {
            key = k;
            next = NULL;
        }
    };
    vector<Node*>buckets;

    MyHashSet() {
        buckets.resize(1000, NULL);
    }
    
    int HashFunction(int key){
        return key%buckets.size();
    }

    void add(int key) {
        int index = HashFunction(key);
        Node* temp = buckets[index];
        while(temp != NULL){
            if(temp->key == key){
                return;
            }
            temp = temp->next;
        }
        Node* newNode = new Node(key);
        newNode->next = buckets[index];
        buckets[index] = newNode;    
    }
    
    void remove(int key) {
        int index = HashFunction(key);

        Node* curr = buckets[index];
        Node* prev = NULL;

        while(curr!=NULL){
            if(curr->key == key){
                if(prev == NULL){
                    buckets[index] = curr->next;
                }else{
                    prev->next = curr->next;
                }
                delete curr;
                return;
            }
            prev = curr;
            curr = curr->next;
        }
    }
    
    bool contains(int key) {
        int index = HashFunction(key);
        Node* temp = buckets[index];
        while(temp!=NULL){
            if(temp->key == key)return true;

            temp = temp->next;
        }
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */