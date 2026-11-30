#include <stdio.h>
int main()
{
    FILE *fp;
    char text[100];
    fp = fopen("sample.txt", "w");
    printf("Enter some text: ");
    scanf(" %[^\n]", text);
    fprintf(fp, "%s", text);
    fclose(fp);
    fp = fopen("sample.txt", "r");
    fscanf(fp, "%[^\n]", text);
    printf("\nFile contents: %s", text);
    fclose(fp);
    return 0;
}
