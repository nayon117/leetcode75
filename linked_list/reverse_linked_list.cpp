
 Copy code
 ListNode* reverseList(ListNode* head) {
    ListNode* prev = nullptr;

    while(head) {
        ListNode* next_node = head->next;
        head->next = prev;
        prev = head;
        head = next_node;
    }
    return prev;
 }
