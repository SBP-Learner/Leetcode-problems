bool isPalindrome(int x) { // boolean returning function
  
  if(x < 0) return false; // checking if number is lesss than 0 
  int originalNumber = x; //storing original number for comparing
  long int reverse = 0; // using long so overflow doesn`t occut for int type
  while(x > 0) { //loop until x is greater than zero
  reverse = (reverse*10) + (x % 10); // extracting number and adding other number with respectibe degit place
    x /= 10; //updating number for next loop
  }
  return reverse == originalNumber; // returns true if equla else flase
}