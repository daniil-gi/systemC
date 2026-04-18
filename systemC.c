#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    FILE* configFile = fopen("systemC.config", "r");
    if (!configFile) { printf("Failed to open systemC.config\n"); return 1; }
    char program[255];
    char line[255];
    for (uint8_t i = 0; i < 255; i++) {
        program[0] = 0;
        line[0] = 0; 
        if (fgets(line, 255, configFile) == NULL) { printf("systemC.config is empty\n"); return 1; }
        for (uint8_t j = 0; j < 255; j++) {
            if (line[j] != '\n' && line[j] != 0) { program[j] = line[j]; }
            else { program[j] = 0; break; }
        }
        if (program[0] == 0 || line[0] == 0) { printf("systemC.config is empty\n"); return 1; }
        else { system(program); }
    }
    fclose(configFile);
    return 0;
}
