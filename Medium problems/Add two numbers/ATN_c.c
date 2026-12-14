// cr4ating a function to create nodes 
struct ListNode* create(int data) {
    struct ListNode* newNode;
    newNode = (struct ListNode*)malloc(sizeof(struct ListNode));
    if(newNode == NULL) { //checking if aloocation succeded
        return NULL;
    }
    newNode->val = data; //Assigning data in data field 
    newNode->next = NULL; // Assigning NULL initially as next pointer
    
    return newNode; //returning pointer to the created node
}
 
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    struct ListNode *temp = NULL;
    struct ListNode *result = NULL;
    
    int sum = 0; // stores sum of digits 
    int firstDigit = 0; // digit to store in result list
    int carry = 0; // carry for sum greater than 9
    while(l1 != NULL || l2 != NULL) { // loop until both linked list reaches their last node
        //checking if given lists are not null
        if(l1 != NULL) {
            sum += l1->val; // adding digit from l1
            l1 = l1->next; //
        }
        if(l2 != NULL) {
            sum += l2->val; //adding digit from l2
            l2 = l2->next;
        }
        
        sum += carry; // adding carry if available to next result digit
        firstDigit = (sum%10); // extracting digit to stote in result node
        sum /= 10;
        carry = sum; // remaining values is carry which will be added to next digit
        sum = 0;
      
        if(temp == NULL) { // first node creation
            temp = create(firstDigit); // temp pointes to first node
            result = temp; // storing head to return of first node
            if(temp == NULL) return NULL;
        } else {
          // linking other nodea with first node
            temp->next = create(firstDigit); // next of original list stores new created node
            temp = temp->next; // temp now points to new node
        }
        
    }
    // if extra carry remained then adding one more node
    if(carry) {
            temp->next = create(carry);
            temp = temp->next;
        }
    return result; // returning head of the result list
}