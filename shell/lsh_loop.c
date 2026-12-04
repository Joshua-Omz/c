#include <stdlib.h>
#include <stdio.h>
#include <string.h>


void lsh_loop(){
    char *line;
    char **args;
    int status 

  do {
    printf(">");
    line = lsh_read_line();
    args = lsh_split_line(line);
    status = lsh_execute(args);

    free(line);
    free(args);
    
  } while(status);  
}

