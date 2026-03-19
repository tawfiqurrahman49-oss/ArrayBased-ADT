#ifndef DEPARTMENT_H
#define DEPARTMENT_H

#include "BagInterface.h"
#include <string>

template <class T>                        // Template class for Department, allowing for different types of salary (e.g., int, double)
class Department : public BagInterface<T> // Department class template that implements the BagInterface for managing employee data
{
private:
    static const int SIZE = 10; // Maximum number of employees in the department
    int itemCount;              // Variable to keep track of the number of employees currently stored in the department

    std::string department_name;   // Variable to store the name of the department
    std::string employee_id[SIZE]; // Array to store employee IDs, with a maximum size defined by SIZE
    T salary[SIZE];                // Array to store employee salaries, with a maximum size defined by SIZE
    /*
search (private)
Purpose: Finds the index of a given employee ID.
Parameters: const std::string& employeeID
Returns: index if found, otherwise -1
*/
    int search(const std::string &employeeID) const;
    /*
print (private)
Purpose: Displays employee data in reverse order.
Parameters: none
Returns: none
*/
    void print() const;

public:
    /* Default Constructor
    Purpose: Initializes department name and sets itemCount to 0.
    Parameters: const std::string& department (input department name)
    Returns: none */
    Department(const std::string &department);
    /*
        Destructor
        Purpose: Destroys the Department object.
        Parameters: none
        Returns: none
    */
    ~Department();
    /*
    add
    Purpose: Adds a new employee ID and salary to the next available position.
    Parameters: none (user inputs ID and salary)
    Returns: true if added successfully, false if array is full
    */
    bool add();
    /*
        remove
        Purpose: Removes an employee by ID and shifts remaining elements.
        Parameters: none (user inputs ID)
        Returns: true if removal is successful, false if not found or array is empty
    */
    bool remove();
    /*
clear
Purpose: Prints all employee data in reverse order, then clears the array.
Parameters: none
Returns: none
*/
    void clear();
    /*
isEmpty
Purpose: Checks if there are no employees in the department.
Parameters: none
Returns: true if empty, false otherwise
*/
    bool isEmpty() const;
    /*
isFull
Purpose: Checks if the employee array has reached maximum capacity.
Parameters: none
Returns: true if full, false otherwise
*/
    bool isFull() const;
    /*
get_Dname
Purpose: Returns the department name.
Parameters: none
Returns: std::string
*/
    std::string get_Dname() const;
    /*
    get_itemCount
    Purpose: Returns the number of employees stored.
    Parameters: none
    Returns: int
    */
    int get_itemCount() const;
};

#include "Department.cpp" // Include the implementation file for the Department class template
#endif                    // !DEPARTMENT_H
