//題目:linked list兩兩交換節點,只改箭頭不改數字(偶數就全改到,奇數的話最後就會剩下一個,不用改)

struct ListNode* swapPairs(struct ListNode* head){
    struct ListNode du; //假的節點,放在head之之前
    du.next=head;
    struct ListNode *prev=&du;//prev是 這對的前個節點???,a和b是要交換的兩個
    while(prev->next!=NULL && prev->next->next!=NULL){ //後面還有兩個才換因為剩一個就不用改
        struct ListNode *a=prev->next; //這對第1個
         struct ListNode *b=a->next;//這對第2個
        a->next=b->next; //a接到後面
        b->next=a;//b指向a
        prev->next=b; //前面接到b



        prev=a;          //a在下一次是下一對的前一個
    }
    return du.next; //新開頭
}//01__|__10



//0..1..2..3
