#include <stdio.h>
#include <string.h>
#include "prog1.h"

int contains_char(string text, char character) {
    int text_lenght = strlen(text);
    for (int i=0;i<text_lenght;i++) {
        if (text[i] == character) {
            return 1;
        }
    }
    return 0;
}

int main() {
    char karakter;
    string szo = "Kismacska";
    printf("Add meg a keresett betűt: ");
    scanf("%c",&karakter);
    printf("A keresett betű megtalálható a szövegben: %s\n",
contains_char(szo, karakter) ? "Igen" : "Nem");

    return 0;
}