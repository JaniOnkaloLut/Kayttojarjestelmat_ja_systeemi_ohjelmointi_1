#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]){
    FILE *input = stdin;
    FILE *output = stdout;
    char *input_file = NULL;
    char *output_file = NULL;

    //Argument handling
    //Print introduction if more than 3 arguments given
    if (argc > 3){
        fprintf(stderr, "usage: reverse <input> <output>\n");
        exit(1);
    }

    //Open input file for reading
    if (argc >= 2){
        input_file = argv[1];
        input = fopen(input_file, "r");
        //error handling if file cannot opened
        if (input == NULL) {
            fprintf(stderr, "error: cannot open file '%s'\n", input_file);
            exit(1);
        }
    }

    //Open output file for writing
    if (argc == 3){
        output_file = argv[2];

        //Check input output file is different
        if (strcmp(input_file, output_file) == 0) {
            fprintf(stderr, "Input and output file must differ\n");
            exit(1);
        }

        output = fopen(output_file, "w");
        if (output == NULL) {
            fprintf(stderr, "error: cannot open file '%s'\n", output_file);
            exit(1);
        }
    }

    char *line = NULL;
    size_t len = 0;
    ssize_t read;

    char **lines = NULL;
    size_t count = 0;
    size_t capacity = 0;

    //Read lines
    while ((read = getline(&line, &len, input)) != -1){
        if (count >= capacity){
            capacity = capacity == 0 ? 10 : capacity * 2;
            char **temp = realloc(lines, capacity * sizeof(char *));
            if (temp == NULL){
                fprintf(stderr, "malloc failed\n");
                exit(1);
            }
            lines = temp;
        }

        lines[count] = strdup(line);
        if (lines[count] == NULL) {
            fprintf(stderr, "malloc failed\n");
            exit(1);
        }

        count++;
    }

    free(line);

    //Reverse prtinting
    for (ssize_t i = count - 1; i >= 0; i--){
        fprintf(output, "%s", lines[i]);
        free(lines[i]);
    }

    free(lines);

    //Close input file if used
    if (input != stdin){
        fclose(input);
    }
    //Close output file if used
    if (output != stdout){
        fclose(output);
    }

    return 0;
}