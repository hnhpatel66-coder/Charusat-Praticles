#include <stdio.h>
#include <string.h>

// Structure to store Coach Information
struct Coach {
    char name[50];
    int age;
    int experience; // years of experience
};

// Structure to store Team Information (includes nested Coach structure)
struct Team {
    char teamName[50];
    char sportType[30];
    struct Coach coach; // Nested structure
};

int main() {
    struct Team teams[50]; // Can store up to 50 teams
    int teamCount = 0;
    int choice;
    char searchName[50];

    do {
        printf("\n===== CHARUSAT Sports Team Management =====\n");
        printf("1. Add New Team\n");
        printf("2. Search Team by Name\n");
        printf("3. Display All Teams\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // Clear input buffer

        switch (choice) {
            case 1:
                printf("\nEnter Team Name: ");
                fgets(teams[teamCount].teamName, sizeof(teams[teamCount].teamName), stdin);
                teams[teamCount].teamName[strcspn(teams[teamCount].teamName, "\n")] = '\0';

                printf("Enter Sport Type: ");
                fgets(teams[teamCount].sportType, sizeof(teams[teamCount].sportType), stdin);
                teams[teamCount].sportType[strcspn(teams[teamCount].sportType, "\n")] = '\0';

                printf("Enter Coach Name: ");
                fgets(teams[teamCount].coach.name, sizeof(teams[teamCount].coach.name), stdin);
                teams[teamCount].coach.name[strcspn(teams[teamCount].coach.name, "\n")] = '\0';

                printf("Enter Coach Age: ");
                scanf("%d", &teams[teamCount].coach.age);

                printf("Enter Coach Experience (years): ");
                scanf("%d", &teams[teamCount].coach.experience);

                teamCount++;
                printf("\n Team added successfully!\n");
                break;

            case 2:
                if (teamCount == 0) {
                    printf("\n No teams available to search.\n");
                    break;
                }

                printf("\nEnter Team Name to Search: ");
                getchar();
                fgets(searchName, sizeof(searchName), stdin);
                searchName[strcspn(searchName, "\n")] = '\0';

                int found = 0;
                for (int i = 0; i < teamCount; i++) {
                    if (strcmp(teams[i].teamName, searchName) == 0) {
                        printf("\n Team Found!\n");
                        printf("Team Name   : %s\n", teams[i].teamName);
                        printf("Sport Type  : %s\n", teams[i].sportType);
                        printf("Coach Name  : %s\n", teams[i].coach.name);
                        printf("Coach Age   : %d\n", teams[i].coach.age);
                        printf("Experience  : %d years\n", teams[i].coach.experience);
                        found = 1;
                        break;
                    }
                }
                if (!found) {
                    printf("\n Team not found.\n");
                }
                break;

            case 3:
                if (teamCount == 0) {
                    printf("\n No teams available to display.\n");
                    break;
                }

                printf("\n===== All Teams and Coach Details =====\n");
                for (int i = 0; i < teamCount; i++) {
                    printf("\nTeam %d:\n", i + 1);
                    printf("Team Name   : %s\n", teams[i].teamName);
                    printf("Sport Type  : %s\n", teams[i].sportType);
                    printf("Coach Name  : %s\n", teams[i].coach.name);
                    printf("Coach Age   : %d\n", teams[i].coach.age);
                    printf("Experience  : %d years\n", teams[i].coach.experience);
                }
                break;

            case 4:
                printf("\nExiting program. Goodbye!\n");
                break;

            default:
                printf("\n Invalid choice! Please try again.\n");
        }
    } while (choice != 4);

return 0;

}