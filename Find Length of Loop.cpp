class Solution {
  public:
    int countNodesinLoop(Node *head) {
        int cnt=1;
        Node *slow=head;
        Node *fast=head;
        if(head==NULL){
            return NULL;
        }
        while(fast && fast->next){
            slow=slow->next;
            fast=fast->next->next;
            if(slow==fast){
                break;
            }
        }
        if(fast==NULL || fast->next==NULL){
            return NULL;
        }
        
        slow=fast->next;
        while(slow!=fast){
            cnt++;
            slow=slow->next;
            
        }
        return cnt;
    }
};
