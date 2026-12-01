
#include <stdio.h>

#define BUFFER_SIZE 10

int buffer[BUFFER_SIZE];
int count = 0;
int next = 0;

void insertSample(int value)
{
    buffer[next] = value;
    next = (next + 1) % BUFFER_SIZE;
    if (count < BUFFER_SIZE)
    {
        count++;
    }
}
void printSamples()
{
    int i;
    int oldest;

    if (count == 0)
    {
        printf("Buffer is empty!\n");
        return;
    }

    printf("Samples (oldest to newest): ");

    oldest = (next - count + BUFFER_SIZE) % BUFFER_SIZE;

    for (i = 0; i < count; i++)
    {
        printf("%d ", buffer[(oldest + i) % BUFFER_SIZE]);
    }

    printf("\n");
}

int main()
{
    int value;
    int choice;

    printf("CIRCULAR DATA LOGGER\n");
    printf("--------------------\n");

    while (1)
    {
        printf("\n1. Insert new sample\n");
        printf("2. Display stored samples\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter sensor value: ");
                scanf("%d", &value);

                insertSample(value);

                printf("Sample inserted successfully!\n");
                break;

            case 2:
                printSamples();
                break;

            case 3:
                printf("Exiting data logger...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
