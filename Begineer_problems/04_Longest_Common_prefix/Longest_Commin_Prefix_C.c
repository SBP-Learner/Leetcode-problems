char* longestCommonPrefix(char** strs, int strsSize) {
    int i,j;
    int length = 0;
    int min = strlen(strs[0]);
    char LCP[strsSize];
    for(i = 0; i < strsSize-1; i++) {
        length = 0;
        for(j = 0; strs[i][j] != '\0'; j++) { //Loop until end of the current index string
            if(strs[i][j] == strs[i+1][j]) { //Comparing elements of i index string with i+1 index characters
                length++;
            } else {
                break;
            }
        } if(length < min) min = length; //Checking if length of new compared common prefix is lesser than the previous comparision
    }
    min++;
    char *result = malloc(min*sizeof(char)); // Assigning dynamic space to return
    for(i = 0; i < min-1; i++) { // Copying Longest common prefix from the 0th index of origin string array
        result[i] = strs[0][i];
    } result[min - 1] = '\0'; // Adding a string terminator
    
    return result;
}