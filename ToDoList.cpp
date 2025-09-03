#include <iostream>
#include <vector>
#include <string>

using namespace std;


struct Task {
    string description;  
    bool isCompleted;    
};


void viewTasks(const vector<Task>& tasks) {
    if (tasks.empty()) {
        cout << "No tasks available!" << endl;
        return;
    }

    cout << "\n--- To-Do List ---" << endl;
    for (size_t i = 0; i < tasks.size(); i++) {
        cout << i + 1 << ". " << tasks[i].description 
             << " [" << (tasks[i].isCompleted ? "Completed" : "Pending") << "]" 
             << endl;
    }
    cout << "------------------" << endl;
}

void addTask(vector<Task>& tasks) {
    string taskDescription;
    cout << "Enter task description: ";
    cin.ignore();  
    getline(cin, taskDescription);

    Task newTask;
    newTask.description = taskDescription;
    newTask.isCompleted = false;

    tasks.push_back(newTask);
    cout << "Task added successfully!" << endl;
}


void markTaskCompleted(vector<Task>& tasks) {
    viewTasks(tasks);

    if (tasks.empty()) return;

    int taskNumber;
    cout << "Enter the task number to mark as completed: ";
    cin >> taskNumber;

    if (taskNumber < 1 || taskNumber > tasks.size()) {
        cout << "Invalid task number!" << endl;
    } else {
        tasks[taskNumber - 1].isCompleted = true;
        cout << "Task marked as completed!" << endl;
    }
}

void removeTask(vector<Task>& tasks) {
    viewTasks(tasks);

    if (tasks.empty()) return;

    int taskNumber;
    cout << "Enter the task number to remove: ";
    cin >> taskNumber;

    if (taskNumber < 1 || taskNumber > tasks.size()) {
        cout << "Invalid task number!" << endl;
    } else {
        tasks.erase(tasks.begin() + taskNumber - 1);
        cout << "Task removed!" << endl;
    }
}

int main() {
    vector<Task> tasks;  
    int choice;

    do {
        cout << "\n==== TO-DO LIST MANAGER ====" << endl;
        cout << "1. Add Task" << endl;
        cout << "2. View Tasks" << endl;
        cout << "3. Mark Task as Completed" << endl;
        cout << "4. Remove Task" << endl;
        cout << "5. Exit" << endl;
        cout << "Choose an option (1-5): ";
        cin >> choice;

        switch (choice) {
            case 1:
                addTask(tasks);
                break;
            case 2:
                viewTasks(tasks);
                break;
            case 3:
                markTaskCompleted(tasks);
                break;
            case 4:
                removeTask(tasks);
                break;
            case 5:
                cout << "Goodbye! Exiting program..." << endl;
                break;
            default:
                cout << "Invalid choice, try again!" << endl;
        }
    } while (choice != 5);

    return 0;
}
