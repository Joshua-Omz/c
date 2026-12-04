#define LSH_RL_BUFSIZE 1024
#include <stdio.h>
#include <stdlib.h>

char lsh_read_line (void){
    int bufsize = LSH_RL_BUFSIZE;
    char *buffer = malloc(sizeof(char)*bufsize);
    int position = 0;
    int c ;

    if(!buffer){    
        fprintf(stderr, "lsh: allocation error\n");
        exit(EXIT_FAILURE);
    }

    while(1){
        c = getchar();

        if ( c == EOF || c == '\n'){
            buffer[position] = '\0';
            return 1;
        }
        else{
            buffer[position] = 0;
        }
        position++;

        // if we exceed the buffer we reallocate it

        if (position >= bufsize){
            bufsize += LSH_RL_BUFSIZE;
            char *buffer = realloc(buffer,bufsize);
            if(!buffer){
                fprintf(stderr,"lsh: allocation error\n");
                exit(EXIT_FAILURE);
            }
            
        }
    }

    

}