#include "Department.h"
#include <iostream>
#include <iomanip>
template <class T>
Department<T>::Department(const std::string &department) // Constructor to initialize the department name and set item count to 0
{

    department_name = department; // Initialize department name
    itemCount = 0;                // Initialize item count to 0
}

template <class T>
Department<T>::~Department() // Destructor to clean up resources if needed (not necessary in this case since we are not using dynamic memory)
{
}

template <class T>
bool Department<T>::isEmpty() const // Check if the department has no employees
{
    if (itemCount == 0) // If item count is 0, the department is empty
    {
        return true; // Return true if empty
    }
    else
    {
        return false; // Return false if not empty
    }
}

template <class T>
bool Department<T>::isFull() const // Check if the department has reached its maximum capacity of employees
{
    if (itemCount == SIZE)
        return true; // Return true if the department is full
    else
        return false; // Return false if the department is not full
}

template <class T>
int Department<T>::search(const std::string &employeeID) const
{
    for (int i = 0; i < itemCount; i++) // Loop through the employee IDs to find a match
    {
        if (employee_id[i] == employeeID) // If a match is found, return the index
            return i;
    }
    return -1; // Return -1 if the employee ID is not found in the array
}

template <class T>
void Department<T>::print() const // Print the employee data in reverse order
{
    std::cout << "Department: " << department_name << std::endl;          // Print the department name
    std::cout << "Employee ID" << std::setw(20) << "Salary" << std::endl; // Print the header for employee data

    for (int i = itemCount - 1; i >= 0; i--) // Loop through the employee data in reverse order and print each employee's ID and salary
    {
        std::cout << employee_id[i] << std::setw(20) << salary[i] << std::endl; // Print the employee ID and salary with formatting
    }
}

template <class T>
bool Department<T>::add() // Add a new employee ID and salary to the next available position in the arrays
{
    if (isFull())
    {
        return false; // Return false if the department is full and cannot add more employees
    }

    std::string id; // Variable to store the employee ID input by the user
    T e_salary;     // Variable to store the employee salary input by the user

    std::cout << "Enter employee ID" << std::endl; // Prompt the user to enter the employee ID
    std::cin >> id;                                // Read the employee ID from user input

    std::cout << "Enter employee Salary" << std::endl; // Prompt the user to enter the employee salary
    std::cin >> e_salary;                              // Read the employee salary from user input

    employee_id[itemCount] = id;  // Store the employee ID in the next available position in the employee_id array
    salary[itemCount] = e_salary; // Store the employee salary in the next available position in the salary array

    itemCount++; // Increment the item count to reflect the addition of a new employee
    return true; // Return true to indicate that the employee was added successfully
}

template <class T>
bool Department<T>::remove() // Remove an employee by ID and shift remaining elements in the arrays to fill the gap
{
    if (isEmpty()) // Check if the department is empty before attempting to remove an employee
    {
        return false; // Return false if the department is empty and there are no employees to remove
    }

    std::string name; // Variable to store the employee ID input by the user for removal

    std::cout << "Enter Employee ID" << std::endl; // Prompt the user to enter the employee ID they wish to remove
    std::cin >> name;                              // Read the employee ID from user input

    int index = search(name); // Call the search function to find the index of the employee ID in the employee_id array

    if (index == -1) // Check if the search function returned -1, indicating that the employee ID was not found in the array
    {

        return false; // Return false if the employee ID was not found and cannot be removed
    }

    for (int i = index; i < itemCount - 1; i++) // Loop through the arrays starting from the index of the employee to be removed and shift elements to fill the gap
    {
        employee_id[i] = employee_id[i + 1]; // Shift the employee ID at the current index to the next position in the employee_id array
        salary[i] = salary[i + 1];           // Shift the salary at the current index to the next position in the salary array
    }

    itemCount--; // Decrement the item count to reflect the removal of an employee
    return true; // Return true to indicate that the employee was removed successfully
}

template <class T>
void Department<T>::clear()
{
    if (isEmpty()) /// Check if the department is empty before attempting to clear the employee data
    {
        std::cout << "The arrays are empty" << std::endl; // Print a message indicating that the arrays are empty and there is nothing to clear
    }
    else
    {
        print();       // Call the print function to display the employee data in reverse order before clearing the arrays
        itemCount = 0; // Set the item count to 0 to effectively clear the employee data from the arrays (the data will be overwritten when new employees are added)
    }
}

template <class T>
std::string Department<T>::get_Dname() const // Return the department name
{
    return department_name; // Return the department name stored in the department_name variable
}

template <class T>
int Department<T>::get_itemCount() const // Return the number of employees currently stored in the department
{
    return itemCount; // Return the item count stored in the itemCount variable, which represents the number of employees currently in the department
}