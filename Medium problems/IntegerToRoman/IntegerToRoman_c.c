// Conbert Integer to Roman Numeral
char convert(int num) {
    
    switch(num) {
        case 1:
        return 'I';
        case 5:
        return 'V';
        case 10:
        return 'X';
        case 50:
        return 'L';
        case 100:
        return 'C';
        case 500:
        return 'D';
        case 1000:
        return 'M';
        default :
        return ' ';
    }
}

char* intToRoman(int num) {
    // Initialize variables
    int i = 0;
    int length;
    int digit = 0;
    int digitPlace = 1;
    char Roman[20];
    // Loop through the digits of the number
    while(num > 0) {
        
        digit = (num%10)*digitPlace ; // Get the last digit and multiply by its place value
        num /= 10; // Remove the last digit from the number
        
        while(digit >= digitPlace){ // Loop through the digit and convert to Roman numeral
            
        if(digit < 4*digitPlace || (digit > 5*digitPlace && digit < 9*digitPlace)){ // If the digit is less than 4 or between 5 and 9, convert to Roman numeral
            Roman[i++] = convert(1*digitPlace);
            digit -= 1*digitPlace; // Subtract 1 from the digit to move to the next place value
            }
       else if(digit > 3*digitPlace && digit < 6*digitPlace ) {
            if(digit < 5*digitPlace)
                // If the digit is between 4 and 5, convert to Roman numeral
                {Roman[i++] = convert(5*digitPlace);
                Roman[i++] =  convert(1*digitPlace);
                digit -= 4*digitPlace;
                } else{
                Roman[i++] = convert(5*digitPlace);
                digit -= 5*digitPlace;
                }
                
            }else if (digit > 8*digitPlace && digit < 10*digitPlace) { // If the digit is between 9 and 10, convert to Roman numera
                Roman[i++] = convert(10*digitPlace);
                Roman[i++] = convert(1*digitPlace);
                digit -= 9*digitPlace; // Subtract 9 from the digit to move to the next place value
            }
            
            
        }  digitPlace *= 10; // Moving the digit place to next bigger place value
            length = i; // storing length of the character array elements
    } 
    // Reverse the Roman numeral string
    char *romanNum = malloc((length+1)*sizeof(char));
    int j = 0;
    for(i = length-1; i >= 0; i--) {
        romanNum[j++] = Roman[i];
    }
    
    romanNum[length] = '\0'; //Terminating the string with null terminator
    return romanNum;
}