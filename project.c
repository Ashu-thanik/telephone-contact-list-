#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Contact {
    char name[50];
    char phone[15];
    struct Contact* next;
};

struct Contact* head = NULL;

// Add Contact
void addContact() {
    struct Contact* newNode = (struct Contact*)malloc(sizeof(struct Contact));

    printf("Enter Name: ");
    scanf("%s", newNode->name);

    printf("Enter Phone: ");
    scanf("%s", newNode->phone);

    newNode->next = head;
    head = newNode;

    printf("Contact Added Successfully!\n");
}

// Display Contacts
void displayContacts() {
    struct Contact* temp = head;

    if (temp == NULL) {
        printf("No Contacts Found!\n");
        return;
    }

    while (temp != NULL) {
        printf("Name: %s, Phone: %s\n", temp->name, temp->phone);
        temp = temp->next;
    }
}

// Search Contact
void searchContact() {
    char name[50];
    printf("Enter Name to Search: ");
    scanf("%s", name);

    struct Contact* temp = head;

    while (temp != NULL) {
        if (strcmp(temp->name, name) == 0) {
            printf("Found: %s - %s\n", temp->name, temp->phone);
            return;
        }
        temp = temp->next;
    }

    printf("Contact Not Found!\n");
}

// Delete Contact
void deleteContact() {
    char name[50];
    printf("Enter Name to Delete: ");
    scanf("%s", name);

    struct Contact *temp = head, *prev = NULL;

    while (temp != NULL) {
        if (strcmp(temp->name, name) == 0) {
            if (prev == NULL)
                head = temp->next;
            else
                prev->next = temp->next;

            free(temp);
            printf("Contact Deleted!\n");
            return;
        }
        prev = temp;
        temp = temp->next;
    }

    printf("Contact Not Found!\n");
}

// Update Contact
void updateContact() {
    char name[50];
    printf("Enter Name to Update: ");
    scanf("%s", name);

    struct Contact* temp = head;

    while (temp != NULL) {
        if (strcmp(temp->name, name) == 0) {
            printf("Enter New Phone: ");
            scanf("%s", temp->phone);
            printf("Contact Updated!\n");
            return;
        }
        temp = temp->next;
    }

    printf("Contact Not Found!\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n1.Add\n2.Delete\n3.Display\n4.Search\n5.Update\n6.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addContact(); break;
            case 2: deleteContact(); break;
            case 3: displayContacts(); break;
            case 4: searchContact(); break;
            case 5: updateContact(); break;
            case 6: exit(0);
            default: printf("Invalid Choice!\n");
        }
    }
}