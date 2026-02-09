/*
 * Copyright (c) 2026 Project Tick and Mehmet Samet Duman
 *
 * This software is provided “as is”, without any express or implied warranty.
 * In no event shall the authors or copyright holders be held liable for any damages arising from the use of this software.
 *
 * Permission is granted to anyone to use this software for any purpose,
 * including commercial applications, and to alter it and redistribute it freely,
 * subject to the following conditions:
 * 	1.	The origin of this software must not be misrepresented; you must not claim that you wrote the original software.
 *      If you use this software in a product, an acknowledgment of Project Tick and Mehmet Samet Duman in the source code
 *      or documentation is required.
 *
 * 	2.	Altered source versions must be clearly marked as such and must not be misrepresented as being the original software.
 * 	3.	This notice may not be removed or altered from any source distribution.
 *
 */

#include <stdio.h>

 /*
 * Not:
 *
 * Asla unutma bunları!
 * %d int tipini yazdırır
 * %c char
 * %ld long int
 * %f float
 * %s metinsel
 * %u unsigned int
 * %lf double
 */

void printProjectC(){
    char cLetter = 'C';
    int cNumber = 14, uNumber;
    printf("Hello, this is Project C!\n%d\n", cNumber);
    printf("Please enter a number: ");
    scanf("%d", &uNumber);
    printf("\nYour number is \"%d\"\n", uNumber);
    printf("This Program is free software!\n");
    printf("This work licensed under Project Tick License\n");
}

void findCircle(){
    float uRadius;
    double cArea;
    printf("Please enter radius to find cicle area: ");
    scanf("%f", &uRadius);
    cArea = uRadius * uRadius * 3.14;
    printf("Your circle area is \"%lf\"\n", cArea);
}

int main(){
    printProjectC();
    findCircle();
    return 0;
}

