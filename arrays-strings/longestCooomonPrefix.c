
#include <string.h>

char* longestCommonPrefix(char** strs, int strsSize) {
    int i, j;

    // Take the first string as the reference
    for (i = 0; strs[0][i] != '\0'; i++) {

        char ch = strs[0][i];

        // Compare this character with all other strings
        for (j = 1; j < strsSize; j++) {

            // Check if string ended or character doesn't match
            if (strs[j][i] == '\0' || strs[j][i] != ch) {
                strs[0][i] = '\0';
                return strs[0];
            }
        }
    }

    return strs[0];
}
