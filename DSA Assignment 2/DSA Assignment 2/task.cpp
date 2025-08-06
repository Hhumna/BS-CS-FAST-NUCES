#include "C:\Users\humna\source\repos\DSA Assignment 2\DSA Assignment 2\queue1.h"
#include "C:\Users\humna\source\repos\DSA Assignment 2\DSA Assignment 2\time1.h"
#include <iostream>

using namespace std;

int main()
{
    Queue task;
    string filename = "input.txt";

    int tim_sli = task.AddProcess(filename);

    if (tim_sli == -1)
    {
        cout << "Program Exiting. Failed to load tasks." << endl;
        return 1;
    }

    cout << "Loaded tasks from file:";
    task.Display();
    cout << endl << endl;

    task.Sorting();

    cout << "Tasks sorted by priority:  ";
    task.Display();
    cout << endl << endl;

    Task scheduler;

    task.Display();

    while (task.gfront() != nullptr)
    {
        scheduler.next_process(task, tim_sli);
        task.Display();
    }

    cout << "tasks have been processed!" << endl;


    return 0;
}

