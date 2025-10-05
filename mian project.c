#include <stdio.h>
#include <string.h>

int found = 0;
int count = 20;

struct ZOO {
    int ID;
    char name[100];
    char species[50];
    int age;
    char habitat[100];
    float weight;
};
struct ZOO zo[200] = {
        {1, "Simba", "Lion", 5, "Savane", 190.5},
        {2, "Nala", "Lion", 4, "Savane", 175.0},
        {3, "ShereKhan", "Tigre", 8, "Jungle", 220.3},
        {4, "Baloo", "Ours", 12, "Foret", 310.0},
        {5, "Raja", "Elephant", 15, "Savane", 540.7},
        {6, "Marty", "Zebre", 6, "Savane", 300.2},
        {7, "Gloria", "Hippopotame", 10, "Riviere", 450.0},
        {8, "Alex", "Lion", 7, "Savane", 200.0},
        {9, "Julien", "Lemurien", 3, "Jungle", 12.5},
        {10, "Melman", "Girafe", 9, "Savane", 390.8},
        {11, "Timon", "Suricate", 2, "Desert", 1.2},
        {12, "Pumbaa", "Phacocheres", 5, "Savane", 120.0},
        {13, "Scar", "Lion", 11, "Savane", 210.4},
        {14, "Kaa", "Serpent", 6, "Jungle", 45.0},
        {15, "Iko", "Perroquet", 4, "Jungle", 2.1},
        {16, "Dumbo", "Elephant", 3, "Savane", 320.0},
        {17, "Kiki", "Chien sauvage", 7, "Savane", 25.0},
        {18, "Donatello", "Tortue", 40, "Riviere", 90.5},
        {19, "Polly", "Oiseau", 5, "Jungle", 1.5},
        {20, "Kong", "Gorille", 13, "Jungle", 180.0}
    };
void AnimalDisplay(int i){
            printf("------Here is ur Animal------\n");
            printf("ID -> %d\n", zo[i].ID);
            printf("Name -> %s\n", zo[i].name);
            printf("Species -> %s\n", zo[i].species);
            printf("Age -> %d years\n", zo[i].age);
            printf("Habitat -> %s\n", zo[i].habitat);
            printf("Weight -> %.2f kg\n", zo[i].weight);
            printf("-----------------------------\n");
};
void addAnimal(struct ZOO zo[]) {
    zo[count].ID = count + 1;
    printf("Enter Name: ");
    getchar();
    fgets(zo[count].name, 100, stdin);
    zo[count].name[strcspn(zo[count].name, "\n")] = '\0';
    printf("Enter Species: ");
    fgets(zo[count].species, 50, stdin);
    zo[count].species[strcspn(zo[count].species, "\n")] = '\0';
    printf("Enter Age: ");
    scanf("%d", &zo[count].age);
    getchar();
    printf("Enter Habitat: ");
    fgets(zo[count].habitat, 100, stdin);
    zo[count].habitat[strcspn(zo[count].habitat, "\n")] = '\0';
    printf("Enter Weight: ");
    scanf("%f", &zo[count].weight);
    count++;
    printf("Animal added successfully!\n");
}
void addmultyanimal(struct ZOO zo[]){
    int x;
    printf("how many Animal u want to Add > ");
    scanf("%d", &x);
    for(int i = 0; i < x; i++){
        zo[count].ID = count + 1;
    printf("Enter Name: ");
    getchar();
    fgets(zo[count].name, 100, stdin);
    zo[count].name[strcspn(zo[count].name, "\n")] = '\0';
    printf("Enter Species: ");
    fgets(zo[count].species, 50, stdin);
    zo[count].species[strcspn(zo[count].species, "\n")] = '\0';
    printf("Enter Age: ");
    scanf("%d", &zo[count].age);
    getchar();
    printf("Enter Habitat: ");
    fgets(zo[count].habitat, 100, stdin);
    zo[count].habitat[strcspn(zo[count].habitat, "\n")] = '\0';
    printf("Enter Weight: ");
    scanf("%f", &zo[count].weight);
    count++;
    printf("Animal added successfully!\n");
    }
}
void IdSearcher(struct ZOO zo[]){
    int D = 0;
    int found=0;
    printf("WHat's the ID of The animal u searching for ?\n");
    printf("ID > ");
    scanf("%d", &D);
    for(int i = 0; i < count;i++){
        if(zo[i].ID == D){
            AnimalDisplay(i);
            found = 1;
            break;
        }
    }if(!found){
        printf("ID not found !!");
    }
};
void NameSearcher(struct ZOO zo[]){
    char AnName[30];
    int found = 0;
    printf("What's the name of the Animal u searching for ?\n");
    printf("Name > ");
    scanf("%s", AnName);

    for(int i = 0; i < count; i++){
        if(strcmp(zo[i].name, AnName) == 0){
            AnimalDisplay(i);
            found = 1;
            break;
        }
    }if(!found){
        printf("Name not found !!");
    }
};
void SpeciesSearcher(struct ZOO zo[]){
    int found = 0;
    char SpSearcher[30];
    printf("What Species u Searching for ?\n");
    printf("Species > ");
    scanf("%s", SpSearcher);

    for(int i = 0;i < count; i++){
        if(strcmp(zo[i].species, SpSearcher) == 0){
            AnimalDisplay(i);
            found++;
        }
    }if(!found){
        printf("Species not found !!");
    }
};
void AnimalDeleter(struct ZOO zo[]){
        int H;
        printf("What's the ID of the animal you want to DELET!!!\n");
        scanf("%d", &H);
        for(int i = 0; i < count; i++){
            if(zo[i].ID == H){
                for(int j = i; j < count;j++){
                    zo[j] = zo[j + 1];
                }
                count--;
                printf("The Animal have been Deleted !");
                break;
            }
        }

};
void sortbyname(struct ZOO zo[]){
    struct ZOO temp;
    for(int i = 0; i < count - 1; i++){
        for(int j = 0; j < count - 1; j++){
            if(strcmp(zo[j].name, zo[j+1].name) > 0){
                temp = zo[j+1];
                zo[j+1] = zo[j];
                zo[j] = temp;
            }
        }
    }for(int i = 0;i < count;i++){
        AnimalDisplay(i);
    }
};
void sortbyage(struct ZOO zo[]){
    struct ZOO temp;
    for(int i = 0; i < count - 1 ;i++){
        for(int j = 0;j < count - 1;j++){
            if(zo[j].age > zo[j+1].age){
                temp = zo[j+1];
                zo[j+1] = zo[j];
                zo[j] = temp;
            }
        }
    }for(int i = 0;i < count;i++){
        AnimalDisplay(i);
    }
};
void HabitatDIsplayer(struct ZOO zo[]){
    int found = 0;
    char HbSearcher[30];
    printf("What a specific habitat u Searching for ?\n");
    printf("Habitat > ");
    scanf("%s", HbSearcher);

    for(int i = 0;i < count; i++){
        if(strcmp(zo[i].habitat, HbSearcher) == 0){
            AnimalDisplay(i);
            found++;
        }
    }if(!found){
        printf("!!Habitat not found !!");
    }
};
void AnimalModifier(struct ZOO zo[]){
    int G;
    int D;
    printf("WHat's the ID of The animal u searching for ?\n");
    printf("ID > ");
    scanf("%d", &D);
    for(int i = 0; i < count;i++){
        if(zo[i].ID == D){
            AnimalDisplay(i);
            found = 1;
                printf("What you want to Modify\n1 - Habitat\n2 - Age\n> ");
                scanf("%d", &G);
                    if(G == 1){
                        printf("Modify The Habitat!\n");
                        printf("Modification > ");
                        scanf("%s", zo[i].habitat);
                        getchar();
                    }else if(G == 2){
                        printf("Modify The Age!\n");
                        printf("Modification > ");
                        scanf("%d", &zo[i].age);
                        getchar();
                    }
            break;
        }
    }if(!found){
        printf("ID not found !!");
    }
    
};

int main() {
    int choice;
    do {
        printf("\n---Zoo Options---\n");
        printf("1 - Add an Animal\n");
        printf("2 - Display Animals\n");
        printf("3 - Modify an Animal\n");
        printf("4 - Delete an Animal\n");
        printf("5 - Search for an Animal\n");
        printf("6 - Statistics\n");
        printf("0 - Exit\n");
        printf("Choose > ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
            int sub;
            do{
                printf("---Add Option---\n");
                printf("1 - Add just one animal\n");
                printf("2 - Add multy animals\n");
                printf("0 - Exit\n");
                printf("Chose > ");
                scanf("%d", &sub);
                switch(sub){
                    case 1:
                    addAnimal(zo);
                    break;
                    case 2:
                    addmultyanimal(zo);
                    break;
                }
            }while(sub != 0);
                break;
            case 2:
            int sub;
                do{ 
                    printf("\n---Please chose What Display---\n"); 
                    printf("1 - Display the complete list\n"); 
                    printf("2 - List by Name\n"); 
                    printf("3 - List by Age \n"); 
                    printf("4 - Display only animals from a specific habitat\n"); 
                    printf("0 - Exit\n"); 
                    printf(" Chose > "); 
                    scanf("%d", &sub); 
                    switch(sub){ 
                        case 1: 
                        printf("\n--- List of Animals ---\n"); 
                        for(int i = 0; i < count ;i++){ 
                            AnimalDisplay(i); 
                        } 
                        break; 
                        case 2: 
                            sortbyname(zo);
                        break; 
                        case 3: 
                            sortbyage(zo);
                        break; 
                        case 4: 
                            HabitatDIsplayer(zo);
                        break; 
                    } 
                }while(sub != 0);
                break;
            case 3:
                AnimalModifier(zo);
                break;
            case 4:
                AnimalDeleter(zo);
                break;
            case 5:
            int sub;
            do{
                printf("You Wana Search By What ?\n");
                printf("1 - Search by ID\n");
                printf("2 - Search by name\n");
                printf("3 - Search by species\n");
                printf("0 - Exit\n");
                printf("Choice > ");
                scanf("%d", &sub);
                getchar();
                switch(sub)
                {
                case 1:
                    IdSearcher(zo);
                    break;
                case 2:
                    NameSearcher(zo);
                    break;
                case 3:
                    SpeciesSearcher(zo);
                    break;
                }

            }while(sub != 0);
                break;
            case 6:
            int sub;
            do{
                printf("-----What Statistics u want-----\n");
                printf("1 - Total number of animals in the zoo\n");
                printf("2 - Average age of animals\n");
                printf("3 - Oldest and youngest animal\n");
                printf("4 - Display the most represented species\n");
                printf("0 - Exit\n");
                printf("Chose > ");
                scanf("%d", &sub);
                getchar();
                switch(sub){
                    case 1:
                        printf("Total of Animals on the ZOO > %d\n", count);
                        break;
                    case 2:
                        int sum = 0;
                        for (int i = 0; i < count; i++){
                            sum += zo[i].age;
                        }
                        printf("Average age: %.2f\n", (float)sum / count);
                        break;
                    case 3:
                        int oldest = 0, youngest = 0;
                        for (int i = 1; i < count; i++) {
                            if (zo[i].age > zo[oldest].age) 
                                oldest = i;
                            if (zo[i].age < zo[youngest].age) 
                                youngest = i;
                            }
                            printf("Oldest:\n"); AnimalDisplay(oldest);
                            printf("Youngest:\n"); AnimalDisplay(youngest);
                        break;
                    case 4:
                     int maxCount = 0;
                    char mostSpecies[50];
                        for (int i = 0; i < count; i++) {
                            int freq = 0;
                                for (int j = 0; j < count; j++) {
                                    if (strcmp(zo[i].species, zo[j].species) == 0) freq++;
                                    }
                                if (freq > maxCount) {
                                    maxCount = freq;
                                    strcpy(mostSpecies, zo[i].species);
                                    }
                                }
                            printf("Most represented species: %s (%d animals)\n", mostSpecies, maxCount);
                        break;
                }

            }while(sub != 0);
                break;
        }
    } while (choice != 0);

    return 0;
}
