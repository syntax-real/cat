#include <stdio.h> // printf
#include <stdlib.h> // exit

int main(int argc, char **argv){

    if(argc != 2){
        printf("Usage: my_cat <filename>\n");
        exit(1);
    }

    /* FILE - встроенная структура
       fopen - для открытие файла
       создается отдельный поток 
       fclose - закрываем файл
    */

    FILE *file = fopen(argv[1], "r");    

    if(file == NULL){
        printf("error\n");
        exit(1);
    }

    char buffer[256];

     // Чтобы построчно считать и вывести содержимое файла
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    printf("\n");

    // close file
    fclose(file);

    return 0;
}