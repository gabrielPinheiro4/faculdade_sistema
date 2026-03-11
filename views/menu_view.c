#include <stdio.h>
#include "../headers/enums.h"


int menu(Options option) {

    char file_name;

    FILE* file_pointer;

    switch (option) {

        case main_menu_file:
            file_pointer = fopen("./files/menu/main_menu.txt", "r");
            break;

        case student_menu_file:
            file_pointer = fopen("./files/menu/student_menu.txt", "r");
            break;
    }

    char file_result[50];

    int option_choosen;

    printf("Escolha uma opção:\n");

    // Enquanto não chegar no final do arquivo, mostre a linha
    while(fgets(file_result, sizeof(file_result), file_pointer) != NULL) {

        printf("%s\n", file_result);
    }

    scanf("%d", &option_choosen);

    fclose(file_pointer);

    return option_choosen;
}
