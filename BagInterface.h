#ifndef BAGINTERFACE_H
#define BAGINTERFACE_H

#include <string>

template<class T>
class BagInterface {
public:
    /*
add
Purpose: Adds an item to the bag.
Parameters: none
Returns: true if item is added successfully, false otherwise
*/
    virtual bool add() = 0;
    /*
    remove
    Purpose: Removes an item from the bag.
    Parameters: none
    Returns: true if item is removed successfully, false otherwise
    */
    virtual bool remove() = 0;
    /*
    clear
    Purpose: Removes all items from the bag.
    Parameters: none
    Returns: none
    */
    virtual void clear() = 0;
    /*
    isEmpty
    Purpose: Checks if the bag is empty.
    Parameters: none
    Returns: true if empty, false otherwise
    */
    virtual bool isEmpty() const = 0;
    /*
isFull
Purpose: Checks if the bag is full.
Parameters: none
Returns: true if full, false otherwise
*/
    virtual bool isFull() const = 0;

  
};

#endif
