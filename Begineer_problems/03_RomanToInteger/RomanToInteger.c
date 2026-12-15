// function to convert the r9man characters to their integer value
int romanNum(char roman) {
    int number;
    switch(roman) {
        case 'I' :
            number = 1;
            break;
        case 'V' :
            number = 5;
            break;
        case 'X' :
            number = 10;
            break;
        case 'L' :
            number = 50;
            break;
        case 'C' :
            number = 100;
            break;
        case 'D' :
            number = 500;
            break;
        case 'M' :
            number = 1000;
            break;
        default :
            return 0;
    }
    return number;
}


int romanToInt(char* s) {
    int i = 0;
    char curr;
    char initial = s[i];
    int finalNumber = 0;
    int currNum;
    int previousNum = 0;
    while(s[i] != '\0') { // loop until reach end of the string
        curr = s[i];
        currNum = romanNum(curr);
        if(curr == initial) { // for first time loop
            finalNumber += currNum;
        } else if (currNum > previousNum) { // checks id current character is followed by a greater number 
            finalNumber -= previousNum;
            finalNumber += currNum-previousNum;
            
        } else { 
            finalNumber += currNum;
        }
        previousNum = currNum; // stores current iteration value for next loop
        initial = curr; // updates initial characters to compare
        i++; // incremets the str8ng index
    }
    return finalNumber; // returns the converted roman numbers into integers
}