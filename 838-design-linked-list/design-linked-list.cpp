class MyLinkedList {
    struct Node {
    int val;
    Node* next;
    Node(int v) : val(v), next(nullptr) {}
    };

    Node* head;
    Node* tail;
    int size;
public:
    MyLinkedList() {
        head = nullptr;
        tail = nullptr;
        size = 0;
    }
    
    int get(int index) {
        if(size == 0 || index < 0 || index >= size) {
            return -1;
        }

        int cnt = -1;
        Node* temp = head;
        while(temp != nullptr) {
              cnt++;
            if(cnt == index) {
                return temp->val;

            }
            temp = temp -> next;
        }
    
        return -1;
    }
    
    void addAtHead(int val) {
        if(size == 0) {
            Node* newNode = new Node(val);
            head = tail = newNode;
            size++;
        }else {
            Node* newNode = new Node(val);
            newNode->next = head;
            head = newNode;
            size++;
        }
        
    }
    
    void addAtTail(int val) {
        if(size == 0) {
            Node* newNode = new Node(val);
            tail = head = newNode;
            size++;
        } else {
            Node* newNode = new Node(val);
            tail->next = newNode;
            tail = newNode;
            size++;
        }        
    }
    
    
    void addAtIndex(int index, int val) {
        if(index < 0 || index > size) {
            return;
        }
        if(index == 0) {
            addAtHead(val);
            return;
        }
        if(index == size) {
            addAtTail(val);
            return;
        }

        Node* prev = head;
        for(int i = 0; i<index -1; i++) {
            prev = prev->next;
        }
        Node* newNode = new Node(val);
        newNode -> next = prev->next;
        prev->next = newNode;
        size++;
    }
    
    void deleteAtIndex(int index) {
        if(index < 0 || index >= size) return;
        if(index == 0) {
            if(size == 1) {
                delete head;
                head = tail = nullptr;
                size--;
                return;
            }
            if(size > 1) {
                Node* todelete = head;
                head = head->next;
                delete todelete;
                size--;
                return;
            }
        }
            Node* prev = head;
            for(int i = 0; i<index-1; i++) {
                prev = prev -> next;
            }
            Node* todelete = prev->next;

            prev->next = todelete->next;
            if(todelete == tail) tail = prev;
            delete todelete;
            size--;
        
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */