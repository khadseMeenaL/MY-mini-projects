#include<iostream>
#include<vector>
using namespace std;

struct Task
{
     string description;
    bool completed;
};

void mainmenu();
void addtask(vector<Task>&tasks);
void displaytask(const vector<Task>&tasks);
void markcmplt(vector<Task>&tasks);
void delttask(vector<Task>&tasks);

int main()
{
    vector<Task> tasks;
    int choice;

    do{
        mainmenu();
        cout << "Enter your choice: ";
        cin >> choice;
        cout<<endl;

        cin.ignore(); // Ignore the newline character left in the input buffer

        switch(choice)
        {
            case 1:
            addtask(tasks);
            break;
            case 2:
            displaytask(tasks);
            break;
            case 3:
            markcmplt(tasks);
            break;
            case 4:     
            delttask(tasks);
            break;
            case 5:
            cout<<"thankyou Mintya for using the task manager";
            break;
            default:
            cout<<"Invalid choice. Please try again."<<endl;

        }

    }while(choice != 5);
    return 0;
}

void mainmenu()
{
    cout<<"---------------------"<<endl;
    cout<<"              Task MANAGER  "<<endl;
    cout<<"*Select your choice*"<<endl;
    cout<<"1. Add task"<<endl;
    cout<<"2. Display task"<<endl;  
    cout<<"3. Mark task as completed"<<endl;
    cout<<"4. Delete task"<<endl;
    cout<<"5. Exit"<<endl;

}

void addtask(vector<Task>&tasks)
{
    Task newTask;
    cout<<"Enter task discription:";
    getline(cin, newTask.description);
    newTask.completed = false;
    tasks.push_back(newTask);
    cout<<"Task Added!"<<endl;

}

void displaytask(const vector<Task>&tasks)
{
    if(tasks.empty())
    {
        cout<<"NO task available"<<endl;
        return;      
    }

    cout<<"Your tasks are:"<<endl;
    for(size_t i=0;i<tasks.size();i++)
    {
        cout<<i+1<<". "<<tasks[i].description;
        if(tasks[i].completed)
        {
            cout<<endl;
            cout<<" [Completed]";
        }
        else
        {
            cout<<" [Pending]";
            cout<<endl;
        }
     
    }
}

void markcmplt(vector<Task>&tasks)
{
    displaytask(tasks);
    if(tasks.empty())
    {
        cout<<"No tasks available to mark as completed."<<endl;
        return;
    }

    int tasknum;
    cout<<"Enter the task num to mark complted:"<<endl;
    cin>>tasknum;

    if(tasknum<1|| tasknum>tasks.size())
    {
        cout<<"Invalid task number."<<endl;
    }
    else
    {
        tasks[tasknum - 1].completed = true;
        cout<<"Task marked as completed."<<endl;
    }
}

void delttask(vector<Task>&tasks)
{
    displaytask(tasks);
    if(tasks.empty())
    {
        cout<<"No tasks available to delete."<<endl;
        return;
    }

    int tasknum;
    cout<<"Enter the task num to delete:"<<endl;
    cin>>tasknum;

    if(tasknum<1|| tasknum>tasks.size())
    {
        cout<<"Invalid task number."<<endl;
    }
    else
    {
        tasks.erase(tasks.begin() + tasknum - 1);
        cout<<"Task deleted."<<endl;
    }
}