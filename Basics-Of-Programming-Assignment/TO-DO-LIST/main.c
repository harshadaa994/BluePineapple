#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct task
{
    int id;
    char taskDesc[40];
    char isCompleted[5];
};
struct task tasks[100];
int taskIndex = 0; // to actually find out how many tasks are actually there

void showMenu(){
    printf("     MENU  \n");
    printf("--------------\n");
    printf("1-Add a Task\n2-Remove a Task\n3-Update a Task\n4-Show All Tasks\n5-Exit\n");
}


void saveTasksInJSON(){
    FILE *fp = fopen("todo.json", "w");
    if(fp==NULL){
        printf("Error while opening the file!!");
        return;
    }
    else{
        fprintf(fp,"{\n");
        fprintf(fp, "\"tasks\" : [\n");
        for (int i = 0; i < taskIndex;i++){
            //added spaces for formatting purposes , so that when the content is added to json it looks appealing
            fprintf(fp, "    {\n");
            fprintf(fp, "      \"id\": %d,\n", tasks[i].id);
            fprintf(fp, "      \"taskDesc\": \"%s\",\n", tasks[i].taskDesc);
            fprintf(fp, "      \"isCompleted\": \"%s\"\n", tasks[i].isCompleted);

            if (i != taskIndex - 1)
                fprintf(fp, "    },\n"); // if this is not the last task in tasks array , append , 
            else
                fprintf(fp, "    }\n"); // else close the last tasks object
            
        }

        fprintf(fp, "  ]\n");
        fprintf(fp, "}\n");
        fclose(fp);
    }
}
void addTask()
{
    printf("enter task : ");
    fgets(tasks[taskIndex].taskDesc, sizeof(tasks[taskIndex].taskDesc), stdin);
    tasks[taskIndex].taskDesc[strcspn(tasks[taskIndex].taskDesc, "\n")] = '\0';
    strcpy(tasks[taskIndex].isCompleted, "No");
    tasks[taskIndex].id = taskIndex + 1;
    taskIndex++;
    saveTasksInJSON();
    printf("Task is added Sucessfully\n");
}

void deleteTask(){
    int id;
    int found = 0;
    printf("Enter task ID to delete: ");
    scanf("%d", &id);

    for (int i = 0; i < taskIndex; i++){
        if (tasks[i].id == id){
            found = 1;
            // Shifting the rest elements to left 
            for (int j = i; j < taskIndex - 1; j++) {
                tasks[j] = tasks[j + 1];
            }
            taskIndex--; //since one element is deleted the index will decreament 
            printf("Task deleted successfully!\n");
            saveTasksInJSON();
            break;
        }
    }
    if (found == 0){
        printf("Task ID not found!\n");
    }
 
}

void updateTask(){
    int id;
    int found = 0;
    printf("Enter task ID to update: ");
    scanf("%d", &id);
    for (int i = 0; i < taskIndex; i++)
    {
        if (tasks[i].id == id)
        {
            found = 1;
            // Shifting the rest elements to left
            printf("enter task : ");
            fgets(tasks[i].taskDesc, sizeof(tasks[i].taskDesc), stdin);
            tasks[i].taskDesc[strcspn(tasks[i].taskDesc, "\n")] = '\0';
            printf("enter completion status : ");
            fgets(tasks[i].isCompleted, sizeof(tasks[i].isCompleted), stdin);
            tasks[i].isCompleted[strcspn(tasks[i].isCompleted, "\n")] = '\0';
            printf("Task updated successfully!\n");
            saveTasksInJSON();
            break;
        }
    }
    if (found == 0)
    {
        printf("Task ID not found!\n");
    }
}

void showAllTasks()
{
    if (taskIndex == 0)
    {
        printf("\nNo tasks available!\n");
        return;
    }

    printf("\n---------- To Do List -------------\n");

    for (int i = 0; i < taskIndex; i++)
    {
        printf("\nTask ID: %d", tasks[i].id);
        printf("\nDescription: %s", tasks[i].taskDesc);
        printf("\nCompleted: %s\n", tasks[i].isCompleted);
        printf("-----------------------------\n");
    }
}

int main(){
    int choice;
    do{
    showMenu();
    printf("enter your choice : ");
    scanf("%d", &choice);
    getchar();
    switch(choice){
        case 1:
            addTask();
            break;
        case 2:
            deleteTask();
            break;
        case 3:
            updateTask();
            break;
        case 4:
            showAllTasks();
            break;
        case 5:
            exit(0);
            break;
        default:
            printf("invalid choice: \n");
        }
    } while(choice >= 1 && choice <= 5);
    return 0;
}