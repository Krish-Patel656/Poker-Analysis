#include <iostream>
#include <string>
#include <iomanip>
#include <cmath>
using namespace std;

string card(int valRange) { //Function that determines based on the number of the card which card it is
    int rank;
    int suit;
    rank = (valRange / 4) + 1; // gets the rank of the card
    
    if(rank == 1) { // if card is an ace then calculate the suit
        suit = (valRange % 4);
        if(suit == 0) {
            string card = "AS";
            return card;
        }
        if(suit == 1) {
            string card = "AH";
            return card;
        }
        if(suit == 2) {
            string card = "AD";
            return card;
        }
        if(suit == 3) {
            string card = "AC";
            return card;
        }
    }
    if(rank == 2) {// if card is an 2 then calculate the suit
        suit = (valRange % 4);
        if(suit == 0) {
            string card = "2S";
            return card;
        }
        if(suit == 1) {
            string card = "2H";
            return card;
        }
        if(suit == 2) {
            string card = "2D";
            return card;
        }
        if(suit == 3) {
            string card = "2C";
            return card;
        }
    }
    if(rank == 3) {// if card is an 3 then calculate the suit
        suit = (valRange % 4);
        if(suit == 0) {
            string card = "3S";
            return card;
        }
        if(suit == 1) {
            string card = "3H";
            return card;
        }
        if(suit == 2) {
            string card = "3D";
            return card;
        }
        if(suit == 3) {
            string card = "3C";
            return card;
        }
    }
    if(rank == 4) {// if card is an 4 then calculate the suit
        suit = (valRange % 4);
        if(suit == 0) {
            string card = "4S";
            return card;
        }
        if(suit == 1) {
            string card = "4H";
            return card;
        }
        if(suit == 2) {
            string card = "4D";
            return card;
        }
        if(suit == 3) {
            string card = "4C";
            return card;
        }
    }
    if(rank == 5) {// if card is an 5 then calculate the suit
        suit = (valRange % 4);
        if(suit == 0) {
            string card = "5S";
            return card;
        }
        if(suit == 1) {
            string card = "5H";
            return card;
        }
        if(suit == 2) {
            string card = "5D";
            return card;
        }
        if(suit == 3) {
            string card = "5C";
            return card;
        }
    }
 if(rank == 6) {// if card is an 6 then calculate the suit
        suit = (valRange % 4);
        if(suit == 0) {
            string card = "6S";
            return card;
        }
        if(suit == 1) {
            string card = "6H";
            return card;
        }
        if(suit == 2) {
            string card = "6D";
            return card;
        }
        if(suit == 3) {
            string card = "6C";
            return card;
        }
    }
    if(rank == 7) {// if card is an 7 then calculate the suit
        suit = (valRange % 4);
        if(suit == 0) {
            string card = "7S";
            return card;
        }
        if(suit == 1) {
            string card = "7H";
            return card;
        }
        if(suit == 2) {
            string card = "7D";
            return card;
        }
        if(suit == 3) {
            string card = "7C";
            return card;
        }
    }
    if(rank == 8) {// if card is an 6 then calculate the suit
        suit = (valRange % 4);
        if(suit == 0) {
            string card = "8S";
            return card;
        }
        if(suit == 1) {
            string card = "8H";
            return card;
        }
        if(suit == 2) {
            string card = "8D";
            return card;
        }
        if(suit == 3) {
            string card = "8C";
            return card;
        }
    }
    if(rank == 9) {// if card is an 9 then calculate the suit
        suit = (valRange % 4);
        if(suit == 0) {
            string card = "9S";
            return card;
        }
        if(suit == 1) {
            string card = "9H";
            return card;
        }
        if(suit == 2) {
            string card = "9D";
            return card;
        }
        if(suit == 3) {
            string card = "9C";
            return card;
        }
    }
    if(rank == 10) {// if card is an 10 then calculate the suit
        suit = (valRange % 4);
        if(suit == 0) {
            string card = "10S";
            return card;
        }
        if(suit == 1) {
            string card = "10H";
            return card;
        }
        if(suit == 2) {
            string card = "10D";
            return card;
        }
        if(suit == 3) {
            string card = "10C";
            return card;
        }
    }
    if(rank == 11) {// if card is an jack then calculate the suit
        suit = (valRange % 4);
        if(suit == 0) {
            string card = "JS";
            return card;
        }
        if(suit == 1) {
            string card = "JH";
            return card;
        }
        if(suit == 2) {
            string card = "JD";
            return card;
        }
        if(suit == 3) {
            string card = "JC";
            return card;
        }
    }
    if(rank == 12) {// if card is an queen then calculate the suit
        suit = (valRange % 4);
        if(suit == 0) {
            string card = "QS";
            return card;
        }
        if(suit == 1) {
            string card = "QH";
            return card;
        }
        if(suit == 2) {
            string card = "QD";
            return card;
        }
        if(suit == 3) {
            string card = "QC";
            return card;
        }
    }
    if(rank == 13) {// if card is an king then calculate the suit
        suit = (valRange % 4);
        if(suit == 0) {
            string card = "KS";
            return card;
        }
        if(suit == 1) {
            string card = "KH";
            return card;
        }
        if(suit == 2) {
            string card = "KD";
            return card;
        }
        if(suit == 3) {
            string card = "KC";
            return card;
        }
    }
    return "Not a valid card"; // if no suit and rank match then return an error
    
}

void shuffle(int array[], int swaps) {
    //int number1;
    //int number2;
    //int ArrayExtra;
    
    for(int i = 0; i < swaps; i++) { // Loop for the amount of times 2 cards will be swapped determined by prompt. 
     int number1;
    int number2;
    int ArrayExtra;
    
    number1 = rand() % 52; // get a ranom number from 0-51
    number2 = rand() % 52;
    
    ArrayExtra = array[number1]; // assigns the first value to a temporary value
    array[number1] = array[number2]; // assigms the first value to the second
    array[number2] = ArrayExtra; // assigns the second value to the first via the temporary value
    
    }
}

void deal(int BigArray[], int smallArray[]){
    
    smallArray[0]=BigArray[0];
    smallArray[1]=BigArray[1];
    smallArray[2]=BigArray[2]; // copies the first 5 values from the deck to the hand which will be printed. 
    smallArray[3]=BigArray[3];
    smallArray[4]=BigArray[4];
    
}

void sort(int array[]){
    int size = 5;
    int maxElement;
    int index;
    
for (maxElement = size - 1; maxElement > 0; maxElement--) {
    for (index = 0; index < maxElement; index++) {
        if (array[index] > array[index + 1]) {
            int TempArray;
            TempArray = array[index];
            array[index] = array[index + 1]; // bubble sort that was provided through the in class C++ book
            array[index + 1] = TempArray;
        }
    }
}
    
    
}

int analyzeHand(int array[]){
    
    sort(array); // organizes the values to be in order from lowest rank and suit to highest.
    
    //by determining the rank and suit and comparing them to each card in a hand it can be determined whether it is a straight flush
    if ((array[0] % 4 == array[1] % 4 && array[1] % 4 == array[2] % 4 && array[2] % 4 == array[3] % 4 && array[3] % 4 == array[4] % 4) && ((array[0] / 4 + 1 == array[1] / 4) && (array[1] / 4 + 1 == array[2] / 4) && (array[2] / 4 + 1 == array[3] / 4) && (array[3] / 4 + 1 == array[4] / 4))) {
    return 1; // tests for straight flush
    }
   
    
    
    //by determining the rank and suit and comparing them to each card in a hand it can be determined whether it is a four of a kind
    else if ((array[0] / 4+1 == array[1] / 4+1 && array[1] / 4+1 == array[2] / 4+1 && array[2] / 4+1 == array[3] / 4+1) || ((array[1] / 4+1 == array[2] / 4+1 && array[2] / 4+1 == array[3] / 4+1 && array[3] / 4+1 == array[4] / 4+1))) {
    return 2; // tests for four of a kind
    }

    
    //by determining the rank and suit and comparing them to each card in a hand it can be determined whether it is a full house
        else if((((array[0] / 4 + 1) == (array[1] / 4 + 1)) && ((array[1] / 4 + 1) == (array[2] / 4 + 1)) && ((array[3] / 4 + 1) == (array[4] / 4 + 1)) && ((array[0] / 4 + 1) != (array[3] / 4 + 1))) || (((array[0] / 4 + 1) == (array[1] / 4 + 1)) && ((array[2] / 4 + 1) == (array[3] / 4 + 1)) && ((array[3] / 4 + 1) == (array[4] / 4 + 1)) && ((array[0] / 4 + 1) != (array[2] / 4 + 1)))) {
            return 3; // tests for full house
        }

    //by determining the rank and suit and comparing them to each card in a hand it can be determined whether it is a flush
    else if(((array[0] % 4) == (array[1] % 4)) && ((array[1] % 4) == (array[2] % 4)) && ((array[2] % 4) == (array[3] % 4)) && ((array[3] % 4) == (array[4] % 4))) {
        return 4; // tests for flush
    } 
    //by determining the rank and suit and comparing them to each card in a hand it can be determined whether it is a straight
    else if((((array[0]/4+1) == array[1]/4) && ((array[1]/4+1) == array[2]/4)) && ((array[3]/4 +1) == array[4]/4) && (array[4] / 4 - array[0] / 4 == 4)) {
            return 5; // tests for straight
        }
    


    //by determining the rank and suit and comparing them to each card in a hand it can be determined whether it is a 3 of a kind
    else if((array[0] / 4+1 == array[1] / 4+1 && array[1] / 4+1 == array[2]/4+1 && array[2]/4+1!=array[3]/4+1 && array[3]/4+1 != array[4]/4+1) || (array[1] / 4+1 == array[2] / 4+1 && array[2] / 4+1 == array[3] / 4+1 && array[0]/4+1 != array[1]/4+1 && array[3]/4+1 != array[4]/4+1) || (array[2] /4+1 == array[3]/4+1 && array[3]/4+1 == array[4]/4+1 && array[0]/4+1 != array[2]/4+1 && array[1]/4+1!= array[2] / 4 + 1)) {
        return 6; // tests for 3 of a kind
    }
   
    
    
    //by determining the rank and suit and comparing them to each card in a hand it can be determined whether it is a 2 pairs
    else if((((array[0]/4+1) == array[1]/4+1) && ((array[2]/4+1 ) == array[3]/4+1)) || (((array[1]/4+1) == array[2]/4+1) && ((array[3]/4+1 ) == array[4]/4+1))  || (((array[0]/4+1) == array[1]/4+1) && ((array[3]/4+1 ) == array[4]/4+1))) {
        return 7; // tests for 2 pairs
    }
    //by determining the rank and suit and comparing them to each card in a hand it can be determined whether  it is a 1 pair
    else if(((array[0]/4 +1) == array[1]/4+1) || ((array[1]/4+1) == array[2]/4+1) || ((array[2]/4+1) == array[3]/4+1) || ((array[3]/4+1) == array[4]/4+1)) {
        return 8; // tests for 1 pair
    }
    
    
    // if none of the other ones are counted for a hand then it goes into high card.
    else {
        return 9; // tests for everything else/high card
    }
}



int main() {
    
    int seed;

    cout << "Enter the seed value : "; // prompts user to enter a seed number that will provide the random numbers.
    cin >> seed;
    srand(seed);
    
    int deck[52]; // makes an array size of 51 
    for(int i = 0; i < 52; i++) {
        deck[i] = i; // assigns each value in the deck a value 0 - 51 in order
    }
    
    int x = 0;
   
    
   
    while(x < 5) { // makes 5 hands
        
        int actualHand[5]; // initialze a array with 5 sections
         shuffle(deck,676); // shuffle the deck 676 times 
        
        
    deal(deck, actualHand); // put the first 5 cards from the deck into the hand that will be displayed.
    
    sort(actualHand); // makes the hand in order
       
    
    for(int i = 0; i < 5; i++) { // prints 5 cards
       
        cout << setw(5) << card(actualHand[i]);  // uses card function to assign an actual card value to each number
    }
    cout << endl;
    x = x + 1; // add 1 so while loop will end after 5 prints
    
    }
    int numHands;
cout << "Enter the number of hands : "; // prompt user to enter number of hands they want to calculate.
cin >> numHands;
double numHandsCalc = numHands;
unsigned int highCardCounter = 0;
unsigned int pair1Counter = 0;
unsigned int pair2Counter = 0;
unsigned int KindOf3Counter = 0;
unsigned int straightCounter = 0; // initialize all counters for each hand as an unsigned int
unsigned int flushCounter = 0;
unsigned int FullHouseCounter = 0;
unsigned int KindOf4Counter = 0;
unsigned int royalFlushCounter = 0;


while(numHands > 0) { // run loop as long as the user previously entered
    shuffle(deck,676); // shuffle deck every time before counting it
        int actualHand[5]; // intialize an array size 5
        
    deal(deck, actualHand); // assign the first 5 numbers in the deck to the hand array
    sort(actualHand); // put the hand in order
    
   int y = analyzeHand(actualHand);
    if(y==9){ // if analyze hand returns 9 then count it as high card
        highCardCounter = highCardCounter + 1;
    }
    else if(y==8) {// if analyze hand returns 9 then count it as pair 1
        pair1Counter += 1;
    }
    else if(y==7) {// if analyze hand returns 9 then count it as 2 pair
        pair2Counter +=1;
    }
    else if(y==6) {// if analyze hand returns 9 then count it as 3 of a kind
        KindOf3Counter +=1;
    }
    else if(y==5) {// if analyze hand returns 9 then count it as straight 
        straightCounter +=1;
    }
    else if(y==4) {// if analyaze hand returns 9 then count it as flush
        flushCounter +=1;
    }
    else if(y==3) {// if analyze hand returns 9 then count it as full house
        FullHouseCounter +=1;
    }
    else if(y==2) {// if analyze hand returns 9 then count it as four of a kind
        KindOf4Counter +=1;
    }
    else if(y==1) {// if analyze hand returns 9 then count it as straight flush
        royalFlushCounter +=1;
    }
    
    numHands = numHands - 1; // subtract the amount the user entered by 1 so loop will eventually end
    
}

cout << setprecision(5) << fixed;
cout  << "Straight Flush " << setw(10) <<  abs(royalFlushCounter/numHandsCalc) *100 << "% "<< setw(10) << royalFlushCounter << endl; // formats output how the project wants it.
cout << "Four of a Kind " << setw(10) << abs(KindOf4Counter/numHandsCalc) *100 << "% " << setw(10) << KindOf4Counter <<  endl; // shows the percent of each and the number that was counted
cout << "Full House " << setw(14) << abs(FullHouseCounter/numHandsCalc)*100 << "% " << setw(10) <<FullHouseCounter << endl;
cout << "Flush " << setw(19) << abs(flushCounter/numHandsCalc)*100 << "% " << setw(10) << flushCounter <<  endl;
cout << "Straight " << setw(16) << abs(straightCounter/numHandsCalc)*100 << "% " << setw(10) << straightCounter << endl;
cout << "Three of a Kind " << setw(9) << abs(KindOf3Counter/numHandsCalc)*100 << "% " << setw(10) << KindOf3Counter << endl;
cout << "Two Pair " << setw(16) << abs(pair2Counter/numHandsCalc)*100 << "% " << setw(10) << pair2Counter << endl;
cout << "One Pair " << setw(16) << abs(pair1Counter/numHandsCalc)*100 << "% " << setw(10) << pair1Counter <<  endl;
cout << "High Card " << setw(15) << abs(highCardCounter/numHandsCalc)*100 << "% " << setw(10) << highCardCounter << endl;
   
    
    return 0;
}
