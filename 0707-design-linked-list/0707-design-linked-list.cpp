class MyLinkedList {
struct Node {
    int val;
    Node* next;
    Node(int v) : val(v), next(nullptr) {}
};
Node* head;
public:
    MyLinkedList() {
        head=nullptr;
    }
    
    int get(int index) {
        int lengthOfLinkedList=0;
        Node* starter=head;
        while(starter!=nullptr){
            starter=starter->next;
            lengthOfLinkedList++;
        }
        if(lengthOfLinkedList<=index){
            return -1;
        }
        int count=0;
        Node* curr=head;
        while(count!=index){
            curr=curr->next;
            count++;
        }
        return curr->val;
    }
    
    void addAtHead(int val) {
        Node* newNode = new Node(val);
        newNode->next=head;
        head=newNode;
    }
    
    void addAtTail(int val) {
        Node* newNode = new Node(val);
        Node* curr=head;
        if(curr==nullptr){
            head=newNode;
            return;
        }
        while(curr->next!=nullptr){
            curr=curr->next;
        }
        curr->next=newNode;
    }
    
    void addAtIndex(int index, int val) {
        int lengthOfLinkedList=0;
        Node* starter=head;
        while(starter!=nullptr){
            starter=starter->next;
            lengthOfLinkedList++;
        }
        if(lengthOfLinkedList<index){
            return;
        }
        Node* newNode = new Node(val);
        Node* dummy = new Node(0);
        dummy->next=head;
        Node* curr = dummy;
        for(int i=0; i<index; i++){
            curr=curr->next;
        }
        newNode->next=curr->next;
        curr->next=newNode;
        head=dummy->next;
        delete dummy;
    }
    
    void deleteAtIndex(int index) {
        int lengthOfLinkedList=0;
        Node* starter=head;
        while(starter!=nullptr){
            starter=starter->next;
            lengthOfLinkedList++;
        }
        if(lengthOfLinkedList<=index){
            return;
        }
        Node* dummy = new Node(0);
        dummy->next=head;
        Node* curr=dummy;
        for(int i=0; i<index; i++){
            curr=curr->next;
        }
        Node* temp=curr->next;
        curr->next=curr->next->next;
        delete temp;
        head=dummy->next;
        delete dummy;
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