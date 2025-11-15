
ListNode* reverseKGroup(ListNode* head, int k) {
     ListNode* temp = head;
      for (int i = 0; i < k; ++i) {
          if (!temp) return head;
          temp = temp->next;
      }
      ListNode* prev = nullptr, *current = head, *next = nullptr;
        for (int i = 0; i < k; ++i) {
            next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }
        head->next = reverseKGroup(current, k);
        return prev;
}
