// run C program
#include <stdio.h> // printf, snprintf
#include <stdlib.h> // system, exit

int main(int argc, char** argv){
    if(argc < 3){
        printf("Usage: rcp <main.c> <program>\n");
        exit(1);
    }

    char command[512];

    snprintf(
        command,
        sizeof(command),
        "clang -std=c17 -Wall -Wextra -Werror -Wconversion -Wno-unused-parameter %s -o %s", argv[1], argv[2]
    );

    int compile_result = system(command);

    if(compile_result == 0){
        char tmp[50];
        snprintf(tmp, sizeof(tmp), "./%s", argv[2]);
        system(tmp);
    } else {
        printf("Compilation error: %d\n", compile_result);
    }

    
    return 0;
}