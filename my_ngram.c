#include <stdio.h>

int main(int argc, char **argv)
{
    int counts[256] = {0};
    int arg;
    int pos;
    unsigned char character;

    arg = 1;
    while (arg < argc)
    {
        pos = 0;
        while (argv[arg][pos] != '\0')
        {
            character = (unsigned char)argv[arg][pos];
            if (character != '"')
                counts[character]++;
            pos++;
        }
        arg++;
    }

    character = 0;
    while (character < 255)
    {
        if (counts[character] > 0)
            printf("%c:%d\n", character, counts[character]);
        character++;
    }
    if (counts[255] > 0)
        printf("%c:%d\n", character, counts[255]);
    return (0);
}
