// HackMeInC - CWE 121 (Buffer Overflow) and CWE 78 (OS Command Injection) demo, because I was bored, LOL
// Made by Shadowdev-Vita
// Copyright (C) Shadowdev-Vita, 30th November 2026

#include <stdio.h>
#include <stdlib.h>

int main()

{

fclose(stderr); // Stopping the 'not found' error in Bash
char user_input[64]; // Set your input length (ignored with scanf(), though)
char age[32]; // Set your age input (ignored with scanf(), though)

printf("What is your name?: "); // Ask the user for input
scanf(" %[^\n]", user_input); // Give the user a way to input text (just learned how to do that, LOL)
system(user_input); // CWE 78 (OS Command Injection)
printf("What is your age?: "); // Ask the user (again) for input
scanf(" %[^\n]", age); // Once again, give bro input
system(age); // CWE 78 (OS Command Injection)
printf("Your name is %s, and you are %s years old.", user_input, age); // Echo inputs
printf("\n\n"); // newline :)
return 0; // Return success
}
