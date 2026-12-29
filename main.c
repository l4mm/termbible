#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#include "utils.h"

#define TRUE 1
#define FALSE 0

void usage() {
    printf("\ntermbible by LAM\n\n");
    printf("Read the Holy Bible from your terminal\n\n");
    printf("USAGE:\n");
    printf("\ttermbible <flag> <args>\n\n");
    printf("FLAGS:\n");
    printf("\t-h  --help\tdisplay this message\n\n");
    printf("\t-o  --open\topen a book\n");
    printf("\t\t  <book> <chapter> <versicle>\n\n");
    printf("\t-q  --quote\tprint a random quote\n\n");
    printf("2026 - version 0.0\n");
}

int main(int argc, char **argv) {
    if (argc >= 2) {
        char* flag = argv[1];

        if ( isequald(flag, "-h", "--help") ) {
	    usage();
            return 0;
        }

	if ( isequald(flag, "-q", "--quote" ) ) {
	    return 0;
        }

        if ( isequald(flag, "-o", "--open") ) {
    	    return 0;
	}
    }
    return 0;
}

