/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
void InsertCopy(Node* head){
    Node* temp = head;
    while(temp!=NULL){
        Node* nextElement = temp->next;
        Node *copy = new Node(temp->val);
        copy->next = nextElement;
        temp->next = copy;
        
        temp = nextElement;
    }
}

void connectRandom(Node *head){
    Node *temp = head;
    while(temp!=NULL){
        Node*copy = temp->next;
        if(temp->random){
        copy->random = temp->random->next;
        }
        else{
            copy->random = NULL;
        }
        temp= temp->next->next;
    }
}

Node* getDeepcopy(Node*head){
    Node*temp = head;
    Node* dummynode= new Node(-1);
    Node* res= dummynode;

    while(temp!=NULL){
        res->next = temp->next;
        res = res->next;

        temp->next= temp->next->next;
       if(temp->next){
        res->next= temp->next->next;
       }
       temp = temp->next;
    }
    return dummynode->next;
}
    Node* copyRandomList(Node* head) {
        if(head == NULL) return NULL;
        InsertCopy(head);
        connectRandom(head);
        return getDeepcopy(head);
    }
};