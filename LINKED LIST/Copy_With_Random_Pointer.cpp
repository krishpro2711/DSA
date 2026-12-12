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
    Node* copyRandomList(Node* head) {
        unordered_map<Node*, Node*> mp;

        Node* temp = head;

        while ( temp != NULL ) {
            mp[temp]=new Node(temp->val);
            temp=temp->next;
        }
        temp=head;
        while ( temp != NULL ){
            if (temp->next != NULL)
    mp[temp]->next = mp[temp->next];
else
    mp[temp]->next = NULL;
    if (temp->random != NULL)
    mp[temp]->random = mp[temp->random];
else
    mp[temp]->random = NULL;
    temp=temp->next;
        }
        return mp[head];

    }
};