// Written by Zoey 'May' Franklin
// Copyright (C) Zoey 'May' Franklin, December 8th, 2026

// No lie, I put printf("Nah, chilli oil!"); as an answer on an Admin & IT test 
// (I kinda hate Admin - that's that class' nickname, btw, Admin), and made this, because it was funny and a straight up gag.

#include <stdio.h>

int main()

{


char user_input[64];
char chilli_oil[64];

printf("Are you chilli oil?: ");
scanf("%s", user_input);
scanf("%s", chilli_oil);
printf("%s, you are %s chilli oil!", user_input, chilli_oil);

return 0;
}
