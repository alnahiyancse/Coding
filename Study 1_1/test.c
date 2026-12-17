#include <stdio.h>
#include <string.h>

struct Student
{
    char name[50];
    int roll;
    char mobile[20];
    float cgpa;
};

int main()
{
    struct Student s[60], temp;
    FILE *in, *out;

    // Open input file
    in = fopen("input.txt", "r");

    if (in == NULL)
    {
        printf("Error opening input.txt\n");
        return 1;
    }

    // Read data of 60 students
    for (int i = 0; i < 60; i++)
    {
        fscanf(in, "%s %d %s %f",
               s[i].name,
               &s[i].roll,
               s[i].mobile,
               &s[i].cgpa);
    }

    fclose(in);

    // Sort students according to CGPA in descending order
    for (int i = 0; i < 59; i++)
    {
        for (int j = 0; j < 59 - i; j++)
        {
            if (s[j].cgpa < s[j + 1].cgpa)
            {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    // Open output file
    out = fopen("output.txt", "w");

    if (out == NULL)
    {
        printf("Error opening output.txt\n");
        return 1;
    }

    // Write sorted data to output file
    for (int i = 0; i < 60; i++)
    {
        fprintf(out, "%s %d %s %.2f\n",
                s[i].name,
                s[i].roll,
                s[i].mobile,
                s[i].cgpa);
    }

    fclose(out);

    printf("Students sorted and saved in output.txt\n");

    return 0;
}