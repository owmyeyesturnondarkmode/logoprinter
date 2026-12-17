// SPDX-Licence-Identifier: GPL-3.0-or-later

#include <stdio.h>
#include <string.h>
#include "logodb.h"

static const char *help =
"logoprinter © 2026 Jonathan Vacek\n"
"This program is distributed in the hope that it will be useful,\n"
"but WITHOUT ANY WARRANTY; without even the implied warranty of\n"
"MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the\n"
"GNU General Public License (Version 3) for more details.\n"
"\n"
"Syntax: %s [option]\n" // Make SURE to put the %s expansion wherever this is used
"\n"
"Options:\n"
"	OPTION	LINES	DESCRIPTION"
"	help			Dissplay this help and exit\n"
"	eff		5		Print the Electronic Frontier Foundation logo and exit\n"
"	kde		10		Print the KDE logo and exit\n"
"	lfdn	11		Print the Linux Foundation logo and exit\n"
"	ubuntu	21		Print the ubuntu logo and exit\n"
"	debian 	13		Print the debian logo and exit\n";

static void printhelp(const char *progname) {
	printf(help, progname);
	return;
}

int main(int argc, char *argv[]) {
	int provargc = argc - 1;
	if (argc != 2) {
		printf("Error: Exactly 1 argument is required, but %d were provided.\n", provargc);
		printhelp(argv[0]);
		return 1;
	}
	if (strcmp(argv[1], "help") == 0) {
		printhelp(argv[0]);	
		return 0;
	} else if (strcmp(argv[1], "eff") == 0) {
		printf("%s", eff);
		return 0;
	} else if (strcmp(argv[1], "kde") == 0) {
		printf("%s", kde);
		return 0;
	} else if (strcmp(argv[1], "lfdn") == 0) {
		printf("%s", lfdn);
		return 0;
	} else if (strcmp(argv[1], "ubuntu") == 0) {
		printf("%s", ubuntu);
		return 0;
	} else if (strcmp(argv[1], "debian") == 0) {
		printf("%s", debian);
	} else {
		printf("Error: Unrecognised option: %s\n", argv[1]);
		printhelp(argv[0]);
		return 1;
	}
	
}
