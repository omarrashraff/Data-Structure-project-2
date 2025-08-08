 #include <iostream>

using namespace std;

class Node
{
public:
    int info;  //store the data
    Node* next; // pointer to the next node
    int ctr;    // count the value of the linked list
    Node(int i,Node* n=0)  // constructor to initialize the node with value
    {
        info = i;
        next = n;
        ctr = 1;
    }
};

class OrderedLL
{
private:
    Node* head, *tail;  // head and tail pointers

public:
    OrderedLL(){head = tail = NULL;}   // initialize the head and tail with null

     // Function to add an item in sorted ways
    void addinorder(int item)
    {
        if(head==0) {    // if list is empty and create first node
            head=new Node(item);
            return;
        }
        Node*n=head;
        Node*p=nullptr;
        while(n!=nullptr)
        {
            if(n->info==item){   // if the value is found, the counter is increase
                n->ctr++;
                return;
            }else if(n->info>item){break;}  // stop at the right position
            p=n;
            n=n->next;
        }
        Node*temp=new Node(item);    // create a new node
        if(p==nullptr){     //add to the beginning
            temp->next=head;
            head=temp;
        }else{           // add to the middle or at the end
            temp->next=n;
            p->next=temp;
        }
    }

     // function to display the elements of the list
    void display()
    {
        Node *n=head;
        while(n!=nullptr)    // it display in order all the element
        {
            for(int i=0;i<n->ctr;i++){
                cout<<n->info<<" ";
            }
            n=n->next;   // move to the next node
        }
        cout<<endl;
    }

    // function to delete an element from the list
    void deletevalue(int item)
    {
        Node*n=head;
        Node*p=nullptr;
        while(n!=nullptr)
        {
            if(n->info==item){
                if(n->ctr>1) {n->ctr--;}  // decrease the counter if the ctr > 1
                else{    // remove the node when the counter is one
                    if(p==nullptr){head=n->next;}
                    else {p->next=n->next;}
                    delete n;
                }
                return;
            }
            p=n;
            n=n->next;
        }
    }


    // function to display the elements in the list in descending order
    void displayDescending()
    {
        Node* n = head;
        int lenght = 0;
        while (n != 0)
        {
            lenght=lenght+n->ctr;
            n = n->next;
        }
        int* arr = new int[lenght];
        n = head;
        int index = 0; // Declare and initialize index
        while (n != nullptr) { // store the elements in the array
            for (int i = 0; i < n->ctr; i++) {
                arr[index++] = n->info; // Add the value multiple times based on ctr
            }
            n = n->next;
        }
        for(int i=lenght-1;i>=0;i--)  // print the stored elements in form of the descending order
        {
              cout<<arr[i]<<" ";
        }
        cout << endl;
        }


    // function to remove the maximum element from the list
    void removemax()
    {
        if(head==0){return;} // check the elements is empty in the list
        Node* n = head;
        int p,countt;
        while(n!=0)  // check to find the maximum element
        {
            p=n->info;
            countt=n->ctr;
            n = n->next;
        }
        for(int i=0;i<countt;i++)   //delete the max element
        {
           deletevalue(p);
        }
    }


    // function to generate elements from the array
    void generateFromArray(int arr[],int sizee)
    {
        for(int i=0;i<sizee;i++){ // use add in order function to generate elements from the array
            addinorder(arr[i]);
        }
    }


    // function to clear all the elements in the list
    void clearr()
    {
        while(head!=nullptr){
            Node*n=head;
            head=head->next;
            delete n; // delete all the list
        }
    }

};


int main()
{
    OrderedLL olist;  // create order linked list

    cout<< " CASE ONE ( INSERTION ELEMENTS IN LIST ) : " << endl;
    olist.addinorder(5);
    olist.addinorder(3);
    olist.addinorder(3);   // BASIC INSETION BY USING ADD IN ORDER FUNCTION
    olist.addinorder(9);
    olist.addinorder(1);
    cout << " ELEMENTS: " ;
    olist.display();   // DISPLAY THE ELEMENTS

    cout<<endl;

    cout<< " CASE TWO ( INSERTION DUPLICATES ELEMENTS IN LIST ) : " << endl;
    olist.addinorder(5);
    olist.addinorder(1);   // INSERTION DUPLICATING ELEMENTS
    cout << " ELEMENTS: " ;
    olist.display();   // DISPLAY THE ELEMENTS


    cout<<endl;

    cout<< " CASE THREE ( DELETE AN ELEMENTS FROM THE LIST ) : " << endl;
    olist.deletevalue(5);  // DELETE ELEMNT FROM THE LIST
    olist.deletevalue(9);
    cout << " ELEMENTS: " ;
    olist.display();  // DISPLAY THE ELEMENTS


    cout<<endl;

    cout<< " CASE FOUR ( DISPLAY THE ELEMENTS IN DESCENDING IN THE LIST ) : " << endl;
    cout << " ELEMENTS: " ;   // DIPLAY ELEMENTS IN DESCENDING ORDER
    olist.displayDescending();  // DISPLAY THE ELEMENTS


    cout<<endl;

    cout<< " CASE FIVE ( REMOVE THE MAXIMUM ELEMENT IN THE LIST ) : " << endl;
    olist.removemax();     // REMOVE THE MAXIMUM VALUE IN THE LIST
    cout << " ELEMENTS: " ;
    olist.display();  // DISPLAY THE ELEMENTS


    cout<<endl;

    cout<< " CASE SIX ( GENERATING FROM THE ARRAY ) : " << endl;
    int arr[]={5,5,8,10,10,10};  // input elements
    olist.generateFromArray(arr,6); // insert the elements
    cout << " ELEMENTS: " ;
    olist.display(); // DISPLAY THE ELEMENTS


    cout<<endl;

    cout<< " CASE SEVEN ( CLEAR THE ELEMENTS IN THE LIST ) : " << endl;
    olist.clearr();    // CLEAR THE ELEMENTS IN THE LUST
    cout << " ELEMENTS: EMPTY LIST " ;
    olist.display();  // DISPLAY THE ELEMENTS

    return 0;
}
