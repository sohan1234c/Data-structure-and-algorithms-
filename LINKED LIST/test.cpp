
//middle insartion odd
void insertOdd(int val)
{
    int n = 0;
    node *temp = head;

    while(temp) n++, temp = temp->next;

    int pos = n / 2 + 1;
    temp = head;

    for(int i = 1; i < pos - 1; i++)
        temp = temp->next;

    node *newnode = new node(val);
    newnode->next = temp->next;
    temp->next = newnode;
}


//middle insertion even
void insertEven(int val)
{
    int n = 0;
    node *temp = head;

    while(temp) n++, temp = temp->next;

    int pos = n / 2;
    temp = head;

    for(int i = 1; i < pos; i++)
        temp = temp->next;

    node *newnode = new node(val);
    newnode->next = temp->next;
    temp->next = newnode;
}



// Odd number of nodes deletion
void deleteOdd()
{
    int n = 0;
    node *temp = head;

    while(temp)
        n++, temp = temp->next;

    int pos = n / 2 + 1;
    temp = head;

    for(int i = 1; i < pos - 1; i++)
        temp = temp->next;

    node *del = temp->next;
    temp->next = del->next;
    delete del;
}


// Even number of nodes  deletion
void deleteEven()
{
    int n = 0;
    node *temp = head;

    while(temp)
        n++, temp = temp->next;

    int pos = n / 2;
    temp = head;

    for(int i = 1; i < pos; i++)
        temp = temp->next;

    node *del = temp;
    temp = temp->next;

    // deletion part
}


---------------------------------------------------------slow and fast------------------------

//insertion
void insertMiddle(int val)
{
    node *slow = head;
    node *fast = head;

    while(fast->next != NULL && fast->next->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    node *newnode = new node(val);
    newnode->next = slow->next;
    slow->next = newnode;
}



//deletion
void deleteMiddle()
{
    node *slow = head;
    node *fast = head;

    while(fast->next != NULL && fast->next->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    node *del = slow->next;
    slow->next = del->next;
    delete del;
}