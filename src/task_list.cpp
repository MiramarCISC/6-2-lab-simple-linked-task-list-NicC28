#include "task_list.hpp"
#include <iostream>

using namespace std;

bool isValidPriority(int priority) {
    // TODO: Return true when priority is from 1 to 5.
    if(priority >= 1 && priority <= 5)
    {
        return true;
    }
    else
    {
        return false; 
    }
}

Task createTask(string description, int priority) {
    Task task;
    
    // TODO:
    // Store the description.
    // Store the priority if valid; otherwise store 1.
    // New tasks should start as not completed.
    task.description = description;
    if (priority >= 1 && priority <= 5)
    {
        task.priority = priority;
    }
    else
    {
        task.priority = 1;
    }
    
    
    task.completed = false;
    return task;
}

void insertFront(TaskNode*& head, Task task) {
    // TODO:
    // Dynamically allocate a new TaskNode.
    // Store task in the node.
    // Point the new node to the old head.
    // Update head.
    TaskNode* newTask = new TaskNode;
    newTask->data = task;
    newTask->next = head;
    head = newTask;
}

int countTasks(const TaskNode* head) {
    // TODO: Traverse the list and count nodes.
    int count = 0;
    if (head != nullptr)
    {
        count++;
        const TaskNode* currentptr = head;
        while (currentptr->next != nullptr)
        {
            count++;
            currentptr = currentptr->next;
        }
        
    }
    
    return count;
}

TaskNode* findTask(TaskNode* head, string description) {
    // TODO:
    // Traverse the list.
    // Return the first node whose task description matches.
    // Return nullptr if not found.
    if (head != nullptr)
    {
        TaskNode* currentptr = head;
        while (currentptr != nullptr)
        {
            if (currentptr->data.description == description)
            {
                return currentptr;
            }
            
            currentptr = currentptr->next;
        }
        
    }
    return nullptr;
    
}

bool markTaskComplete(TaskNode* head, string description) {
    // TODO:
    // Find the task.
    // If found, set completed to true and return true.
    // Otherwise return false.
    if (head != nullptr)
    {
        TaskNode* currentptr = head;
        while (currentptr != nullptr)
        {
            if (currentptr->data.description == description)
            {
                currentptr->data.completed = true;
                return true;
            }
            
            currentptr = currentptr->next;
        }
        
    }
    return false;
}

int removeCompletedTasks(TaskNode*& head) {
    // TODO:
    // Remove all completed tasks.
    // Return the number of removed nodes.
    // Be sure to handle completed tasks at the head of the list.
    int removedCount = 0;
    
     while (head != nullptr && head->data.completed)
    {
        TaskNode* temp = head;
        head = head->next;
        delete temp;
        removedCount++;
    }

    if (head == nullptr)
    {
        return removedCount;
    }
    
    TaskNode* prev = head;
    TaskNode* curr = head->next;

    while (curr != nullptr)
    {
        if (curr->data.completed == true)
        {
            prev->next = curr->next;
            delete curr;
            removedCount++;
            curr = prev->next;
        }
        else
        {
            prev = curr;
            curr = curr->next;
        }
    }

    return removedCount;
}

void clearTasks(TaskNode*& head) {
    // TODO:
    // Delete every node in the list.
    // Set head to nullptr.
    while(head != nullptr)
    {
        TaskNode* currentpts = head;
        head = head->next;
        delete currentpts;
    }
}

void printTask(const Task& task) {
    cout << task.description
         << " | priority " << task.priority
         << " | " << (task.completed ? "complete" : "not complete")
         << endl;
}

void printTasks(const TaskNode* head) {
    if (head == nullptr) {
        cout << "No tasks." << endl;
        return;
    }

    const TaskNode* current = head;

    while (current != nullptr) {
        printTask(current->data);
        current = current->next;
    }
}
