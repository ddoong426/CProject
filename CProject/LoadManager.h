#pragma once



void ReadTextFile(const char* filename)
{
    FILE* readPtr = fopen(filename, "r");

    char buffer[10000] = { 0, };

    fread(buffer, 1, 10000, readPtr);
    printf("%s", buffer);

    fclose(readPtr);
}