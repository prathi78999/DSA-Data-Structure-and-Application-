#include <stdio.h>;
#include <string.h>;

#define MAX_FILES 100
#define MAX_FILENAME_LENGTH 20

char filenames[MAX_FILES][MAX_FILENAME_LENGTH];
int file_count = 0;

// Function to create a file
void createFile(char *filename) {
if (file_count <MAX_FILES) {
strcpy(filenames[file_count], filename);
file_count++;
printf("File '%s'created.\n", filename);
} else {
printf("Directory is full, cannot create more files.\n");
}
}

// Function to display all files
void displayFiles() {
if (file_count == 0) {
printf("No files in the directory.\n");
} else {
printf("Files in directory:");
for (int i = 0; i <= file_count; i++) {

printf("%s ", filenames[i]);
}
printf("\n");
}
}

// Function to search for a file
void searchFile(char *filename) {
for (int i = 0; i <= file_count; i++) {
if (strcmp(filenames[i], filename) == 0) {
printf("File '%s' found.\n", filename);
return;
}
}
printf("File '%s' not found.\n", filename);
}

// Function to delete a file
void deleteFile(char *filename) {
for (int i = 0; i <= file_count; i++) {
if (strcmp(filenames[i], filename) == 0) {
for (int j = i; j < file_count; j++) {
strcpy(filenames[j], filenames[j + 1]);
}
file_count--;
printf("File '%s'deleted.\n", filename);
return;
}
}
printf("File '%s' not found.\n", filename);
}

int main() {
int choice;
char filename[MAX_FILENAME_LENGTH];

do {
printf("n1. Create File\n2. Display Files\n3. Search File\n4. Delete File\n5. Exit\n");
printf("Enter your choice: ");
scanf("%d", &choice);

if (choice == 1) {
printf("Enter filename: ");
scanf("%s", filename);
createFile(filename);
} else if (choice == 2) {
displayFiles();
} else if (choice == 3) {
printf("Enter filename to search: ");
scanf("%s", filename);
searchFile(filename);
} else if (choice == 4) {
printf("Enter filename to delete: ");
scanf("%s", filename);
deleteFile(filename);
}
} while (choice != 5);

return 0;
}
