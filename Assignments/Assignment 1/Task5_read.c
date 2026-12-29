#include <stdio.h>
#include <unistd.h>

int main()
{
    char buffer[100];
    ssize_t bytes;

    printf("Enter some text: ");

    bytes = read(STDIN_FILENO, buffer, sizeof(buffer) - 1);

    if (bytes < 0)
    {
        perror("Read error");
        return 1;
    }

    buffer[bytes] = '\0';

    printf("You entered: %s", buffer);
    printf("\nNumber of bytes read: %zd\n", bytes);

    return 0;
}