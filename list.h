#ifndef LIST_H
#define LIST_H

#include <stdbool.h>
#define TSIZE 45

struct film {
    char title[TSIZE];
    int rating;    
};

typedef struct film Item;

typedef struct node {
    Item item;
    struct node* next;    
} Node;

typedef Node* List;

/* functions prototypes */

/* operation:         initialize a list                                         */
/* preconditions:     plist points to a list                                    */
/* postconditions:    the list is initialized to empty                          */
void InitializeList(List* plist);

/* operation:         determine if list is empty                                */
/* preconditions:     plist points to an itialized list                         */
/* postconditions:    function returns True if list is empty                    */
/*                    and returns False otherwise                               */
bool ListIsEmpty(const List* plist);

/* operation:         determine if list is empty                                */
/* preconditions:     plist points to an itialized list                         */
/* postconditions:    function returns True if list is full                     */
/*                    and returns False otherwise                               */
bool ListIsFull(const List* plist);

/* operation:         determine a number of items in list                       */
/* preconditions:     plist points to an itialized list                         */
/* postconditions:    function returns number of items in the list              */
unsigned int ListItemCount(const List* plist);

/* operation:         add item to end of list                                   */
/* preconditions:     item is an item to be added to list                       */
/*                    plist points to an itialized list                         */
/* postconditions:    if possible, function adds item to end of list            */
/*                    and returns True; otherwise the function returns False    */
bool AddItem(Item item, List* plist);

/* operation:         apply a function to each item in list                     */
/* preconditions:     plist points to an itialized list                         */
/*                    pfun points to a function that takes an                   */
/*                    Item argument and has no return value                     */
/* postconditions:    the function pointed to by pfun is                        */ 
/*                    executed once for each item in the list                   */
void Traverse(const List* plist, void (*pfun) (Item item));

/* operation:         free allocated memory, if any                             */
/* preconditions:     plist points to an itialized list                         */
/* postconditions:    any memory allocated for the list is freed                */
/*                    and the list is set to empty                              */
void EmptyTheList(List* plist);

#endif /* LIST_H */