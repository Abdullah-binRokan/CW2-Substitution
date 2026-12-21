#include <cs50.h>
#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

// Declare functions prototype
int check_cli_arg(int argc, string key);
void encrypt_plaintext(string text, string key);

int main(int argc, string argv[])
{
    // Check CLI arg (the key) if it is the 26 alphabetical letters
    int exit_code = check_cli_arg(argc, argv[1]);
    if (exit_code == 1)
    {
        printf("Usage: ./substitution key\n");
        return 1;
    }

    // Prompt user for plaintext
    string text = get_string("plaintext:  ");

    // Encrypt the plaintext
    encrypt_plaintext(text, argv[1]);

    // Output the ciphertext
    printf("ciphertext: %s\n", text);
    return 0;
}

// Check CLI arg (it must be 26 alphabetical letters)
int check_cli_arg(int argc, string key)
{
    // Return with error if there is no single CLI argument with 26 length
    if (argc != 2 || strlen(key) != 26)
    {
        printf("Key must contain 26 letters.\n");
        return 1;
    }

    // Check if the key contains all 26 alphabetical letters with no reptition
    char is_repeated_letter[26] = {false};
    for (int i = 0, length = strlen(key); i < length; i++)
    {
        if (!isalpha(key[i]))
        {
            printf("Key must be alphabetical letters only.");
            return 1;
        }

        // Return with error if the letter is repeated
        int position = toupper(key[i]) - 'A';
        if (is_repeated_letter[position]) 
        {
            printf("Key must conatin unique alphabetical letters only.\n");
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

// Encrypt plaintext by substitution using a key of 26 characters
void encrypt_plaintext(string text, string key)
{
    for (int i = 0, length = strlen(text); i < length; i++)
    {
        if (isalpha(text[i]))
        {
            int position = toupper(text[i]) - 'A';
            if (isupper(text[i]))
            {
                text[i] = toupper(key[position]);
            }
            else
            {
                text[i] = tolower(key[position]);
            }
        }
    }
}