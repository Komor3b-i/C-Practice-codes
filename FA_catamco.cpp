#include <stdio.h>
#include <conio.h>


int getInputCode(char ch);
int check(char *st);
int isFinal(int state);


int main() {
    char string[80];
    do {
        printf("\nEnter the string: ");
        gets(string);

        if (check(string))
            printf("\n%s is accepted!", string);
        else
            printf("\n%s is not accepted!", string);

        printf("\n\nPress q to quit.. (any key to continue) ");
    } while (getch() != 'q');
}


int getInputCode(char ch) {
    int code = -1;
    switch (ch) {
        case 'a': code = 0; break;
        case 'b': code = 1; break;
        default: break;
    }
    return code;
}


int check(char *st) {
    int j = 0, state = 0, input = 0;
  

    int table[3][2] = {
        {1, 0},
        {1, 2}, 
        {2, 2} 
    };


    while (st[j] != '\0') {
        input = getInputCode(st[j]);
        if (input == -1) {
            printf("\nInvalid character '%c' in string.", st[j]);
            return 0; 
        }
        state = table[state][input];
        j++;
    }


    return isFinal(state);
}


int isFinal(int state) {
    return state == 2;
}
	
