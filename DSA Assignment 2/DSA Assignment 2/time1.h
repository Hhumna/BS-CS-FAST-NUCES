#pragma once
#include <iostream>
#include "queue1.h"

using namespace std;

class Task
{
    int count;
public:

    void next_process(Queue& Q, int t)
    {
        Node* h = Q.gfront();

        if (h == nullptr) 
        {
            cout << "No task to execute!" << endl;
            return;
        }

        int new_t;

        if (h->count < 4) 
        {
            new_t = t;
        }
        else {
            new_t = t * (h->count - 3);
        }

        if (h->tim <= new_t)
        {
            cout << endl << "Executing Task Details: " << endl;
            Q.Task_Details(h);

            cout << "Time given to task is: " << new_t << " units" << endl;
            cout << "Task ID " << h->Id << " completed and removed." << endl << endl;
            Q.Removing(h);  
        }
        else
        {
            cout << "Executing Task Details: " << endl;
            Q.Task_Details(h);
            cout << "Time given to task is: " << new_t << " units" << endl;
            cout << "Task ID " << h->Id << " still needs processing." << endl;

            h->tim -= new_t;
            cout << "Time Required is: " << h->tim << " units"<<  endl << endl;
            h->pri++;  
            h->count++;

            Q.Insert(h->Id, h->tim, h->pri, h->count);
            Q.Removing(h);
            Q.Sorting();
        }
    }

};