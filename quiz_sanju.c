#include<stdio.h> 
#include<ctype.h> 
int main()
{
char question[5][100]={"1. Which language is knwon as the mother of all programming languages","2. What is the size of int in C language?","3. What symbol is use to end a statement in C?","4. Who is known as the creator of the C language?","5. What is s correct file exetension use for C source file?"};
char option[5][100]={"A. Python B. C  C. Java D. C++","A. 1 Byte B. 2 Byte C. 4 Byte D. 8 Byte","A. Colon(:) B. Comma(,) C. Semicolon(;) D. Period(.)","A. Dennis Ritchie B. James Gosling C. Jhon Cooper D. Willium Carter","A. .cp B. .cpp C. .class D. .c"};
char answer[5]={'B','C','C','A','D'};

char guess;

int i,score=0;

printf("WELCOME TO THE QUIZ\n\n"); 
for(i=0;i<5;i++)
{
printf("%s\n",question[i]);
printf("%s\n",option[i]); 
printf("Enter your answer:");
scanf(" %c", &guess);

guess=toupper(guess);

if(guess==answer[i])
{
printf("Corret!\n\n");
score ++;
}
else
{
printf("wrong! The conrect answen was %c\n\n", answer[i]);
}
}
printf("Quyiz Over! Your final score is: %d out of 5\n",score);
return 0;
}