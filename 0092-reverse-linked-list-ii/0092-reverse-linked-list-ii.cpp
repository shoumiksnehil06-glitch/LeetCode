/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
ListNode* reverse(ListNode* Node){
    if(Node==NULL || Node->next==NULL)return Node;
    ListNode* temp=Node;
    ListNode* prev= NULL;
    ListNode* front=Node->next;
    while(temp!=NULL){
        front=temp->next;
        temp->next=prev;
        prev=temp;
        temp=front;
    }
    return prev;




}

class Solution {
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(head==NULL||head->next==NULL) return head;
        if(right==left) return head;
        ListNode* temp=head;
        ListNode* first=nullptr;
        ListNode* prev=new ListNode();
        ListNode* last=nullptr;
        ListNode* front=nullptr;
        

        int count=0;
        while(temp!=NULL){
            count++;
            if(left==1){
                prev->next=head;
                first=head;
            }
            if(count==(left-1)){
                 first=temp->next;
                 prev=temp;
            }
            if(count==right){
                 last=temp;
                 front=temp->next;
            }
            temp=temp->next;
        }
        last->next=nullptr;
        ListNode* New=reverse(prev->next);
        prev->next=New;
        if(count!=right){
            first->next=front;
        }    
        if(left==1){
            return New;
        }

        return head;

        
    }
};