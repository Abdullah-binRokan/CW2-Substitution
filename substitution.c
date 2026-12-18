#include <cs50.h>
#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

// Declare functions prototype
int check_cli_arg(int argc, string key);

int main(int argc, string argv[])
{
    // Check CLI arg (the key) if it is the 26 alphabetical letters
    int exit_code = check_cli_arg(argc, argv[1]);
    if (exit_code == 1)
        return 1;

    // Prompt user for plaintext

    // Encrypt the plaintext

    // Output the ciphertext
}

// Check CLI arg (it must be 26 alphabetical letters)
int check_cli_arg(int argc, string key)
{
    // Return with error if there is no single CLI argument
    if (argc != 2)
        return 1;

    // Check if the key contains all 26 alphabetical letters with no reptition
    char is_repeated_letter[26] = {false};
    for (int i = 0, length = strlen(key); i < length; i++)
    {
        if (!isalpha(key[i]))
            return 1;

        // Return with error if the letter is repeated
        int position = toupper(key[i]) - 'A';
        if (is_repeated_letter[position]) 
        {
            printf("position: %i\n", position);
            printf("is_repeated: %s\n", is_repeated_letter[position] ? "true" : "false");
            return 1;
        }
        else
        {
        // Mark the letter as repeated
        is_repeated_letter[position] = true;
        }
            
    }

    return 0;
}