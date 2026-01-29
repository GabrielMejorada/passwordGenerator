#include <stdio.h>
#include <string.h>
void passwordGenerator(int n){
	// there are 10 characters in the array
	char arr[10][20] = {"Scrambled", "Jargon", "Constitute", "Disassociate", "Evergreen", "Flibbertigibbet", "Geography", "Concoction", "Institute", "Jester"};

        for (int i = 0; i < n; i++) {

		printf("%s", arr[i]);
        }
	printf("\n");
}

//flush code snippet taken from https://stackoverflow.com/questions/35103745/read-a-string-as-an-input-using-scanf
void flush()
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}


int main()
{
	// Variables
	int n; //number
	char str[4], car;

	//Start
	printf("Welcome to a simple CLI password generator\n");
	printf("This password generator provides words then scrambles them with numbers or special characters");
	printf("Choose a number between 1-10 for it to provide a word to scramble")
	scanf("%d", &n);

	printf("You entered: %d\n", n);
	printf("Is this correct?\n");

	flush();

	printf("Enter yes or no:\n");
	fgets(str, 4, stdin);
	
	printf("Test confirmation: %s\n", str);

	//Password generation
	flush();
	printf("Start password generation?\n");
	fgets(str, 4, stdin);
	printf("Test confirmation: %s\n", str);
	printf("Starting password generation...\n");
	
	passwordGenerator(n);
	return 0;
}
