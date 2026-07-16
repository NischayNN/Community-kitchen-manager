#include <stdio.h>
#include <string.h>

struct Kitchen
{
    int id;
    char mealName[50];
    int prepared;
    int served;
    char volunteer[50];
    char date[20];
};

struct Kitchen kitchen[100];

int count = 0;
int nextId = 101;

// Function Prototypes
void addRecord();
void viewRecords();
void searchRecord();
void serveMeals();
void deleteRecord();
void totalPrepared();
void totalServed();
void remainingMeals();


// Add Meal Record
void addRecord()
{
    printf("\n===== ADD MEAL RECORD =====\n");

    kitchen[count].id = nextId++;

    printf("Enter Meal Name: ");
    scanf(" %[^\n]", kitchen[count].mealName);

    printf("Enter Meals Prepared: ");
    scanf("%d",&kitchen[count].prepared);

    kitchen[count].served = 0;

    printf("Enter Volunteer Name: ");
    scanf(" %[^\n]", kitchen[count].volunteer);

    printf("Enter Date (DD-MM-YYYY): ");
    scanf("%s",kitchen[count].date);

    count++;

    printf("\nRecord Added Successfully!\n");
}
// View Records
void viewRecords()
{
    if(count==0)
    {
        printf("\nNo Records Available!\n");
        return;
    }

    printf("\n========== MEAL RECORDS ==========\n");

    for(int i=0;i<count;i++)
    {
        printf("\nMeal ID        : %d", kitchen[i].id);
        printf("\nMeal Name      : %s", kitchen[i].mealName);
        printf("\nPrepared Meals : %d", kitchen[i].prepared);
        printf("\nServed Meals   : %d", kitchen[i].served);
        printf("\nVolunteer      : %s", kitchen[i].volunteer);
        printf("\nDate           : %s", kitchen[i].date);
        printf("\nRemaining      : %d",
               kitchen[i].prepared-kitchen[i].served);

        printf("\n-----------------------------------\n");
    }
}


// Search Record
void searchRecord()
{
    int id;
    int found=0;

    if(count==0)
    {
        printf("\nNo Records Available!\n");
        return;
    }

    printf("\nEnter Meal ID: ");
    scanf("%d",&id);

    for(int i=0;i<count;i++)
    {
        if(kitchen[i].id==id)
        {
            printf("\nMeal ID        : %d", kitchen[i].id);
            printf("\nMeal Name      : %s", kitchen[i].mealName);
            printf("\nPrepared Meals : %d", kitchen[i].prepared);
            printf("\nServed Meals   : %d", kitchen[i].served);
            printf("\nVolunteer      : %s", kitchen[i].volunteer);
            printf("\nDate           : %s", kitchen[i].date);

            found=1;
            break;
        }
    }

    if(found==0)
    {
        printf("\nRecord Not Found!\n");
    }
}


// Serve Meals
void serveMeals()
{
    int id;
    int meals;
    int found=0;

    if(count==0)
    {
        printf("\nNo Records Available!\n");
        return;
    }

    printf("\nEnter Meal ID: ");
    scanf("%d",&id);

    for(int i=0;i<count;i++)
    {
        if(kitchen[i].id==id)
        {
            printf("Enter Meals Served: ");
            scanf("%d",&meals);

            if(kitchen[i].served+meals<=kitchen[i].prepared)
            {
                kitchen[i].served+=meals;

                printf("\nMeals Updated Successfully!\n");
            }
            else
            {
                printf("\nCannot serve more than prepared meals!\n");
            }

            found=1;
            break;
        }
    }

    if(found==0)
    {
        printf("\nRecord Not Found!\n");
    }
}


// Delete Record
void deleteRecord()
{
    int id;
    int found=0;

    if(count==0)
    {
        printf("\nNo Records Available!\n");
        return;
    }

    printf("\nEnter Meal ID: ");
    scanf("%d",&id);

    for(int i=0;i<count;i++)
    {
        if(kitchen[i].id==id)
        {
            for(int j=i;j<count-1;j++)
            {
                kitchen[j]=kitchen[j+1];
            }

            count--;

            printf("\nRecord Deleted Successfully!\n");

            found=1;
            break;
        }
    }

    if(found==0)
    {
        printf("\nRecord Not Found!\n");
    }
}
// Total Meals Prepared
void totalPrepared()
{
    int total = 0;

    if(count==0)
    {
        printf("\nNo Records Available!\n");
        return;
    }

    for(int i=0;i<count;i++)
    {
        total += kitchen[i].prepared;
    }

    printf("\n================================");
    printf("\nTotal Meals Prepared : %d", total);
    printf("\n================================\n");
}


// Total Meals Served
void totalServed()
{
    int total = 0;

    if(count==0)
    {
        printf("\nNo Records Available!\n");
        return;
    }

    for(int i=0;i<count;i++)
    {
        total += kitchen[i].served;
    }

    printf("\n================================");
    printf("\nTotal Meals Served : %d", total);
    printf("\n================================\n");
}


// Remaining Meals
void remainingMeals()
{
    int prepared = 0;
    int served = 0;

    if(count==0)
    {
        printf("\nNo Records Available!\n");
        return;
    }

    for(int i=0;i<count;i++)
    {
        prepared += kitchen[i].prepared;
        served += kitchen[i].served;
    }

    printf("\n================================");
    printf("\nRemaining Meals : %d", prepared-served);
    printf("\n================================\n");
}


int main()
{
    int choice;

    do
    {
        printf("\n========================================");
        printf("\n      COMMUNITY KITCHEN MANAGER");
        printf("\n========================================");

        printf("\n1. Add Meal Record");
        printf("\n2. View Records");
        printf("\n3. Search Record");
        printf("\n4. Serve Meals");
        printf("\n5. Delete Record");
        printf("\n6. Total Meals Prepared");
        printf("\n7. Total Meals Served");
        printf("\n8. Remaining Meals");
        printf("\n9. Exit");

        printf("\n\nEnter Choice : ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                addRecord();
                break;

            case 2:
                viewRecords();
                break;

            case 3:
                searchRecord();
                break;

            case 4:
                serveMeals();
                break;

            case 5:
                deleteRecord();
                break;

            case 6:
                totalPrepared();
                break;

            case 7:
                totalServed();
                break;

            case 8:
                remainingMeals();
                break;

            case 9:
                printf("\nThank You!\n");
                printf("Community Kitchen Manager Closed Successfully.\n");
                break;

            default:
                printf("\nInvalid Choice!\n");
        }

    } while(choice!=9);

    return 0;
}