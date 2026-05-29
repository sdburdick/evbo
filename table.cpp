
#include "Form1.h"
#include <iostream>
#include "carddeck.h"

using namespace std;

Table::Table()
{
  player1.difficulty = 0;//set to fileio value when program opened
  player2.difficulty = 0;//set to fileio value when program opened
  player3.difficulty = 0;//set to fileio value when program opened
  player4.difficulty = 0;//set to fileio value when program opened
  numberOfPasses = 3;
  gameover = 0;
  playtype = FREEPLAY;//just defaulting
  currentPlayer = &player1;
  addSelectedCard(99);
  player1.nextPlayer = &player2;
  player2.nextPlayer = &player3;
  player3.nextPlayer = &player4;
  player4.nextPlayer = &player1;
  for (int i = 0; i < 13; i++)
  {
    currentPlay[i].killCard();
	currentPlayer->playMatrix[i] = 0;
  }
}

void Table::resetTable()
{
  for (int i = 0; i < 13; i++)
  {
    currentPlay[i].killCard();
	currentPlayer->playMatrix[i] = 0;
  }
  numberOfPasses = 3;
  gameover = 0;
  playtype = FREEPLAY;//just defaulting
  addSelectedCard(99);
  //currentPlayer = &player1;
  player1.resetPlayer();
  player2.resetPlayer();
  player3.resetPlayer();
  player4.resetPlayer();
}

void Table::setPlayType(PlayTypes set)
{
  playtype = set;
}

PlayTypes Table::getPlayType()
{
  return playtype;
}

int Table::validatePlay()
{
int returnVal = 0;//this should only be when passed
bool is23straight = false;
bool is123straight = false;
int k = 0;
if(this->numberOfPasses != 3 - player1.pOut - player2.pOut - player3.pOut - player4.pOut)
{
   if(selectedCards[0] == 0)// this is a valid pass, break now
		 return 0;
   Card *highPlay = &currentPlay[0];

   Card *highPlayer = &player1.hand[selectedCards[0]-1];//selectedCards[0] should always be safe
   int i = 0;
   int j = 0;
   while(++j < 13 && this->currentPlay[j].valid())
   {
	   highPlay = &this->currentPlay[j];
   }
   k = 2;
   while(selectedCards[k+1]){
   k++;
   }
   k++;//k tracks position in array, want size, so add one
    if(k>=3)
	{
		if(player1.hand[selectedCards[0]-1].getValue() == 3 && player1.hand[selectedCards[k-1]-1].getValue() == 15)
		{
			player1.hand[selectedCards[k-1]-1].setVal(2);
			is23straight = true;
			if(player1.hand[selectedCards[k-2]-1].getValue() == 14)
			{
				is123straight = true;
				player1.hand[selectedCards[k-2]-1].setVal(1);
			}
		}
	}
   while(this->selectedCards[i] && this->selectedCards[i+1] && ++i < player1.getCardCount() && player1.hand[selectedCards[i]-1].valid() )
   {
	   highPlayer = &player1.hand[selectedCards[i]-1];
   }
   if(highPlay->compareCard(highPlayer))		  //true if second is higher
       returnVal = 1;
   else
       returnVal = 2;

}
else{//new turn - play will be valid if it is a valid play(to be added)
	 if(selectedCards[0]){
       setPlayType(FREEPLAY);//this means player1 is free to play anything
	   returnVal = 1;;
	 }
	 else{
       returnVal = 2;//invalid to pass on the first play
	   return returnVal;
	 }
}
/*Now find out if it is a valid play type.  change return val to 2(invalid 
play) if not*/
if(getPlayType() == FREEPLAY)
{
	 killCards(0);
	 //nothing to compare it to, but make sure it is valid
	 if(cardsInPlay == 0)
		 returnVal = 2;//invalid
	 if(cardsInPlay == 1)
		 setPlayType(SINGLE);
	 if(cardsInPlay == 2)
		 setPlayType(PAIR);
	 if(cardsInPlay == 3){//will need to account for straights here
		 if(isStraight(selectedCards)){
			 if(isFlush(selectedCards))
				 setPlayType(STRAIGHTFLUSH3);
			 else
				 setPlayType(STRAIGHT3);
		 }
		 else{
		 setPlayType(THREE);
		 }
	 }
	 if(cardsInPlay == 4)
		 if(isStraight(selectedCards))
		 {
			 if(isFlush(selectedCards))
				 setPlayType(STRAIGHTFLUSH4);
			 else
				 setPlayType(STRAIGHT4);
		 }
		 else{
			 setPlayType(BOMB);
		 }
	 if(cardsInPlay == 5)
	 {
		 if(isStraight(selectedCards)){
			 if(isFlush(selectedCards))
				 setPlayType(STRAIGHTFLUSH5);
			 else
				 setPlayType(STRAIGHT5);
		 }
		 else
			 setPlayType(FULLHOUSE);
	 }
	 if(cardsInPlay == 6){
		 if(isStraight(selectedCards)){
			 if(isFlush(selectedCards))
				 setPlayType(STRAIGHTFLUSH6);
			 else
				 setPlayType(STRAIGHT6);
		 }
		 else
			 setPlayType(PAIRSTRAIGHT3);
	 }
	 if(cardsInPlay == 7)
			 if(isFlush(selectedCards))
				 setPlayType(STRAIGHTFLUSH7);
			 else
				 setPlayType(STRAIGHT7);
	 if(cardsInPlay == 8){
		 if(isStraight(selectedCards)){
			 if(isFlush(selectedCards))
				 setPlayType(STRAIGHTFLUSH8);
			 else
				 setPlayType(STRAIGHT8);
		 }
		 else
			 setPlayType(PAIRSTRAIGHT4);
	 }
	 if(cardsInPlay == 9)
		 if(isFlush(selectedCards))
			 setPlayType(STRAIGHTFLUSH9);
		 else
			 setPlayType(STRAIGHT9);
	 if(cardsInPlay == 10){
		 if(isStraight(selectedCards)){
			 if(isFlush(selectedCards))
				 setPlayType(STRAIGHTFLUSH10);
			 else
				 setPlayType(STRAIGHT10);
		 }
		 else
			 setPlayType(PAIRSTRAIGHT5);
	 }
	 if(cardsInPlay == 11)
		 if(isFlush(selectedCards))
			 setPlayType(STRAIGHTFLUSH11);
		 else
			 setPlayType(STRAIGHT11);
	 if(cardsInPlay == 12){
		 if(isStraight(selectedCards)){
			 if(isFlush(selectedCards))
				 setPlayType(STRAIGHTFLUSH12);
			 else
				 setPlayType(STRAIGHT12);
	  }
		 else
			 setPlayType(PAIRSTRAIGHT6);
	 }
	 if(cardsInPlay == 13){
		 if(isFlush(selectedCards))
			 setPlayType(STRAIGHTFLUSH13);
		 else
			 setPlayType(STRAIGHT13);
	 }
  killCards(cardsInPlay);
}
   int straight1[6];
   straight1[0] = straight1[1] = straight1[2] = straight1[3] =straight1[4] = straight1[5] = 0;
   int straight2[6];
   straight2[0] = straight2[1] = straight2[2] = straight2[3] =straight2[4] = straight2[5] = 0;
   int straight3[6];
   straight3[0] = straight3[1] = straight3[2] = straight3[3] =straight3[4] = straight3[5] = 0;
   switch(this->getPlayType())
    {
     int fullH;
     case SINGLE:
  	   if(cardsInPlay != 1)
		 returnVal = 2;
	 break;
     case PAIR:
	   if(cardsInPlay != 2)
		 returnVal = 2;
	   if(selectedCards[0] && !player1.hand[selectedCards[0]-1].sameValue(&player1.hand[selectedCards[1]-1])){
		 returnVal = 2;//the two cards arent a pair, so it isnt valid
	     }
	   break;
     case THREE:
	   if(cardsInPlay != 3)
		 returnVal = 2;//keep the player honest
	   if(selectedCards[0] && !player1.hand[selectedCards[0]-1].sameValue(&player1.hand[selectedCards[1]-1]) || !player1.hand[selectedCards[0]-1].sameValue(&player1.hand[selectedCards[2]-1])){
		 returnVal = 2;//the three cards arent the same, so it isnt valid
	    }
	   break;
     case BOMB:
     //this is more complex
	   if(cardsInPlay != 4)
		 returnVal = 2;
       if(selectedCards[0] && !player1.hand[selectedCards[0]-1].sameValue(&player1.hand[selectedCards[1]-1]) || !player1.hand[selectedCards[0]-1].sameValue(&player1.hand[selectedCards[2]-1]) || !player1.hand[selectedCards[0]-1].sameValue(&player1.hand[selectedCards[3]-1])){
     	 returnVal = 2;//the four cards arent the same, so it isnt valid
        }
	   break;
     case FULLHOUSE:
	   if(cardsInPlay != 5){
		 returnVal = 2;
        }
	   fullH = player1.checkFullHouse(selectedCards);
	   if(fullH){
         if(fullH > this->currentPlay[2].getValue())/*this is ok because we are guaranteed currentplay is a full house, and it is packed, so the middle card is part of the three*/
			returnVal = 1;
		 else
			returnVal = 2;
	    }
	   else{
		 returnVal = 2;
	    }
	   break;
     case STRAIGHT3:
     case STRAIGHT4:
     case STRAIGHT5:
     case STRAIGHT6:
     case STRAIGHT7:
     case STRAIGHT8:
     case STRAIGHT9:
     case STRAIGHT10:
     case STRAIGHT11:
     case STRAIGHT12:
     case STRAIGHT13:
	   if(isStraight(selectedCards) && isFlush(selectedCards))
	    {//a flush has been played to beat the straight
		 returnVal = 1;
		 this->setPlayTypeFlush();
	    }
	   else if(isStraight(selectedCards) && returnVal == 1)
	    {
         returnVal = 1;
	    }
	   else
		 returnVal = 2;//not a valid straight
	   break;
    case STRAIGHTFLUSH3:
    case STRAIGHTFLUSH4:
    case STRAIGHTFLUSH5:
    case STRAIGHTFLUSH6:
    case STRAIGHTFLUSH7:
    case STRAIGHTFLUSH8:
    case STRAIGHTFLUSH9:
    case STRAIGHTFLUSH10:
    case STRAIGHTFLUSH11:
    case STRAIGHTFLUSH12:
    case STRAIGHTFLUSH13:
	   if(isStraight(selectedCards) && isFlush(selectedCards) && returnVal == 1)
	     {//a flush has been played to beat the straight
		   returnVal = 1;
		   this->setPlayTypeFlush();
	     }
	   else
		 returnVal = 2;//not a valid straight
	   break;
    case PAIRSTRAIGHT3:
	   straight1[0] = selectedCards[0];
	   straight1[1] = selectedCards[2];
	   straight1[2] = selectedCards[4];
	   straight2[0] = selectedCards[1];
	   straight2[1] = selectedCards[3];
	   straight2[2] = selectedCards[5];
	   if(isStraight(straight1) && isStraight(straight2) && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[1]-1].getValue() && isFlush(straight1) && isFlush(straight2)){
		  returnVal = 1;
	      this->setPlayType(PAIRSTRAIGHTFLUSH3);
        }
	   else if(isStraight(straight1) && isStraight(straight2) && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[1]-1].getValue() && returnVal ==1){
		  returnVal = 1; //keep it the same
	    }
  	   else
		 returnVal = 2;
	   break;
    case PAIRSTRAIGHT4:
	   straight1[0] = selectedCards[0];
	   straight1[1] = selectedCards[2];
	   straight1[2] = selectedCards[4];
	   straight1[3] = selectedCards[6];
	   straight2[0] = selectedCards[1];
	   straight2[1] = selectedCards[3];
	   straight2[2] = selectedCards[5];
	   straight2[3] = selectedCards[7];
	   if(isStraight(straight1) && isStraight(straight2) && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[1]-1].getValue() && isFlush(straight1) && isFlush(straight2)){
		  returnVal = 1;
	      this->setPlayType(PAIRSTRAIGHTFLUSH4);
        }
	   else if(isStraight(straight1) && isStraight(straight2) && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[1]-1].getValue() && returnVal ==1)
	    {
		  returnVal = 1; //keep it the same
	    }
	 else
		 returnVal = 2;
	 break;
    case PAIRSTRAIGHT5:
	   straight1[0] = selectedCards[0];
	   straight1[1] = selectedCards[2];
	   straight1[2] = selectedCards[4];
	   straight1[3] = selectedCards[6];
	   straight1[4] = selectedCards[8];
	   straight2[0] = selectedCards[1];
	   straight2[1] = selectedCards[3];
	   straight2[2] = selectedCards[5];
	   straight2[3] = selectedCards[7];
	   straight2[4] = selectedCards[9];
	   if(isStraight(straight1) && isStraight(straight2) && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[1]-1].getValue() && isFlush(straight1) && isFlush(straight2)){
		 returnVal = 1;
	     this->setPlayType(PAIRSTRAIGHTFLUSH5);
        }
	   else if(isStraight(straight1) && isStraight(straight2) && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[1]-1].getValue() && returnVal ==1)
	    {
		 returnVal = 1; //keep it the same
	    }
	   else
		 returnVal = 2;
	   break;
    case PAIRSTRAIGHT6:
	   straight1[0] = selectedCards[0];
	   straight1[1] = selectedCards[2];
	   straight1[2] = selectedCards[4];
	   straight1[3] = selectedCards[6];
	   straight1[4] = selectedCards[8];
	   straight1[5] = selectedCards[10];
	   straight2[0] = selectedCards[1];
	   straight2[1] = selectedCards[3];
	   straight2[2] = selectedCards[5];
	   straight2[3] = selectedCards[7];
	   straight2[4] = selectedCards[9];
	   straight2[5] = selectedCards[11];
	   if(isStraight(straight1) && isStraight(straight2) && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[1]-1].getValue() && isFlush(straight1) && isFlush(straight2)){
		  returnVal = 1;
	      this->setPlayType(PAIRSTRAIGHTFLUSH6);
        }
	   else if(isStraight(straight1) && isStraight(straight2) && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[1]-1].getValue() && returnVal ==1)
	    {
		 returnVal = 1; //keep it the same
	    }
	   else
		 returnVal = 2;
	   break;
     case PAIRSTRAIGHTFLUSH3:
	   straight1[0] = selectedCards[0];
	   straight1[1] = selectedCards[2];
	   straight1[2] = selectedCards[4];
	   straight2[0] = selectedCards[1];
	   straight2[1] = selectedCards[3];
	   straight2[2] = selectedCards[5];
	   if(isStraight(straight1) && isStraight(straight2) && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[1]-1].getValue() && isFlush(straight1) && isFlush(straight2))
		 returnVal = 1;
	   else
		 returnVal = 2;
	   break;
     case PAIRSTRAIGHTFLUSH4:
	   straight1[0] = selectedCards[0];
	   straight1[1] = selectedCards[2];
	   straight1[2] = selectedCards[4];
	   straight1[3] = selectedCards[6];
	   straight2[0] = selectedCards[1];
	   straight2[1] = selectedCards[3];
	   straight2[2] = selectedCards[5];
	   straight2[3] = selectedCards[7];
	   if(isStraight(straight1) && isStraight(straight2) && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[1]-1].getValue() && isFlush(straight1) && isFlush(straight2))
		 returnVal = 1;
	   else
		 returnVal = 2;
	   break;
     case PAIRSTRAIGHTFLUSH5:
	   straight1[0] = selectedCards[0];
	   straight1[1] = selectedCards[2];
	   straight1[2] = selectedCards[4];
	   straight1[3] = selectedCards[6];
	   straight1[4] = selectedCards[8];
	   straight2[0] = selectedCards[1];
	   straight2[1] = selectedCards[3];
	   straight2[2] = selectedCards[5];
	   straight2[3] = selectedCards[7];
	   straight2[4] = selectedCards[9];
	   if(isStraight(straight1) && isStraight(straight2) && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[1]-1].getValue() && isFlush(straight1) && isFlush(straight2))
		 returnVal = 1;
   	   else
		 returnVal = 2;
	   break;
     case PAIRSTRAIGHTFLUSH6:
	   straight1[0] = selectedCards[0];
	   straight1[1] = selectedCards[2];
	   straight1[2] = selectedCards[4];
	   straight1[3] = selectedCards[6];
	   straight1[4] = selectedCards[8];
	   straight1[5] = selectedCards[10];
	   straight2[0] = selectedCards[1];
	   straight2[1] = selectedCards[3];
	   straight2[2] = selectedCards[5];
	   straight2[3] = selectedCards[7];
	   straight2[4] = selectedCards[9];
	   straight2[5] = selectedCards[11];
	   if(isStraight(straight1) && isStraight(straight2) && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[1]-1].getValue() && isFlush(straight1) && isFlush(straight2))
		 returnVal = 1;
	   else
		 returnVal = 2;
	   break;
    case THREEOFAKINDSTRAIGHT:
	   straight1[0] = selectedCards[0];
	   straight1[1] = selectedCards[3];
	   straight1[2] = selectedCards[6];
	   straight2[0] = selectedCards[1];
	   straight2[1] = selectedCards[4];
	   straight2[2] = selectedCards[7];
	   straight3[0] = selectedCards[2];
	   straight3[1] = selectedCards[5];
	   straight3[2] = selectedCards[8];
	   if(isStraight(straight1) && isStraight(straight2) && isStraight(straight3) && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[1]-1].getValue() && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[2]-1].getValue() && isFlush(straight1) && isFlush(straight2)&& isFlush(straight3)){
		 returnVal = 1;
	     this->setPlayType(THREEOFAKINDSTRAIGHTFLUSH);
        }
	   else if(isStraight(straight1) && isStraight(straight2) && isStraight(straight3) && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[1]-1].getValue() && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[2]-1].getValue() && returnVal ==1)
	    {
		 returnVal = 1; //keep it the same
	    }
	   else
		 returnVal = 2;
	   break;
  case THREEOFAKINDSTRAIGHTFLUSH:
	 straight1[0] = selectedCards[0];
	 straight1[1] = selectedCards[3];
	 straight1[2] = selectedCards[6];
	 straight2[0] = selectedCards[1];
	 straight2[1] = selectedCards[4];
	 straight2[2] = selectedCards[7];
	 straight3[0] = selectedCards[2];
	 straight3[1] = selectedCards[5];
	 straight3[2] = selectedCards[8];
	 if(isStraight(straight1) && isStraight(straight2) &&isStraight(straight3) && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[1]-1].getValue() && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[2]-1].getValue() && isFlush(straight1) && isFlush(straight2) && isFlush(straight3) &&returnVal ==1)
		 returnVal = 1;
	 else
		 returnVal = 2;
	  break;
  case THREEOFAKINDSTRAIGHT4:
	 straight1[0] = selectedCards[0];
	 straight1[1] = selectedCards[3];
	 straight1[2] = selectedCards[6];
	 straight1[2] = selectedCards[9];
	 straight2[0] = selectedCards[1];
	 straight2[1] = selectedCards[4];
	 straight2[2] = selectedCards[7];
	 straight2[3] = selectedCards[10];
	 straight3[0] = selectedCards[2];
	 straight3[1] = selectedCards[5];
	 straight3[2] = selectedCards[8];
	 straight3[3] = selectedCards[11];
	 if(isStraight(straight1) && isStraight(straight2) && isStraight(straight3) && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[1]-1].getValue() && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[2]-1].getValue() && isFlush(straight1) && isFlush(straight2)&& isFlush(straight3)){
		 returnVal = 1;
	     this->setPlayType(THREEOFAKINDSTRAIGHTFLUSH4);
        }
	 else if(isStraight(straight1) && isStraight(straight2) && isStraight(straight3) && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[1]-1].getValue() && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[2]-1].getValue() && returnVal ==1)
	 {
		 returnVal = 1; //keep it the same
	 }
	 else
		 returnVal = 2;
	 break;
	  break;
  case THREEOFAKINDSTRAIGHTFLUSH4:
	 straight1[0] = selectedCards[0];
	 straight1[1] = selectedCards[3];
	 straight1[2] = selectedCards[6];
	 straight1[2] = selectedCards[9];
	 straight2[0] = selectedCards[1];
	 straight2[1] = selectedCards[4];
	 straight2[2] = selectedCards[7];
	 straight2[3] = selectedCards[10];
	 straight3[0] = selectedCards[2];
	 straight3[1] = selectedCards[5];
	 straight3[2] = selectedCards[8];
	 straight3[3] = selectedCards[11];
	 if(isStraight(straight1) && isStraight(straight2) &&isStraight(straight3) && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[1]-1].getValue() && player1.hand[selectedCards[0]-1].getValue() == player1.hand[selectedCards[2]-1].getValue() && isFlush(straight1) && isFlush(straight2) && isFlush(straight3) &&returnVal ==1)
		 returnVal = 1;
	 else
		 returnVal = 2;
	  break;
default:
	 break;
}
if(returnVal == 2 && k){
  if(is23straight)
  {//notice k is still valid here
	 player1.hand[selectedCards[k-1]-1].setVal(15);
  }
  if(is123straight)
  {
     player1.hand[selectedCards[k-2]-1].setVal(14);
  }
}

return returnVal;
}

int Table::playerTurn()
{
	currentPlayer = &player1;
	bool pass = true;
	int status = validatePlay();
	if(status == 1)
	{
   	 pass = false;
     numberOfPasses = 0;
	 /*This had to be split into two same loops because the array cant be repacked until currentPlay is finished*/
	 for(int i = 0; i < 13; i++)
	 {
	  if(selectedCards[i] != 0)
	  {
        currentPlay[i].set(&player1.hand[selectedCards[i]-1]);//depends on keeping selectedCards packed
      }
	  else
		  break;
	 }
	 for(int i = 12; i >=0; i--)
	 {
	  if(selectedCards[i] != 0)
	  {
         player1.hand[selectedCards[i]-1].swap(&player1.hand[player1.decrementCardCount(1)]);
	  }
	 }
	 player1.order(player1.getCardCount(), player1.hand);
	 currentPlayer = &player2;
	}
	else if(status == 2){
		return status;
	}
   if(status == 0)
	  {
         numberOfPasses++;
		 currentPlayer = &player2;
		 return status;
	  }
   else
   {
	   return 1;
   }
}

void suggestPlay() {

}
Card* Table::computerTurn(Player* currentPlayer1)
{
	bool startTurn = false;
	this->currentPlayer = currentPlayer1;//set the value in the class.

  if(numberOfPasses == 3 - player1.pOut - player2.pOut - player3.pOut - player4.pOut)
   {
    clearCurrentPlayAll();
    numberOfPasses = 0;
	setPlayType(findBestPlay());
	startTurn = true;
   }

  bool computerPasses = true;
  for (int i = 0; i< 13; i++){
     currentPlayer->shouldPlayCardsArr[i] = 0;/*this array is filled with  possible plays, so it can be determined if the strategy is good.*/
   }
    switch(getPlayType())
     {
      case SINGLE:
		this->buildMatrix(currentPlayer);
		if(player1.getCardCount() == 1 && currentPlayer->difficulty > 2)
		{
	     for (int i = currentPlayer->getCardCount()-1; i>=0; i--)
         {
         if(currentPlay[0].compareCard(&currentPlayer->hand[i]))
          {
			  currentPlayer->shouldPlayCardsArr[0] = i;
			  if(currentPlayer->shouldPlay(SINGLE, currentPlayer->shouldPlayCardsArr) || startTurn)
			  {
                numberOfPasses = 0;
                currentPlay[0] = currentPlayer->hand[i];
                currentPlayer->hand[i].swap(&currentPlayer->hand[currentPlayer->getCardCount()-1]);
                currentPlayer->order(currentPlayer->decrementCardCount(1), currentPlayer->hand);
                computerPasses = false;
		        i = 0;
			  }
           }
		 else//since we are starting from the top, if it's lower, we are out of luck anyways.
			 break;
		 }
		}
		else{
	     for (int i = 0; i < currentPlayer->getCardCount(); i++)
         {
         if(currentPlay[0].compareCard(&currentPlayer->hand[i]))
          {
			  currentPlayer->shouldPlayCardsArr[0] = i;
			  if(currentPlayer->shouldPlay(SINGLE, currentPlayer->shouldPlayCardsArr) || startTurn)
			  {
                numberOfPasses = 0;
                currentPlay[0] = currentPlayer->hand[i];
                currentPlayer->hand[i].swap(&currentPlayer->hand[currentPlayer->getCardCount()-1]);
                currentPlayer->order(currentPlayer->decrementCardCount(1), currentPlayer->hand);
                computerPasses = false;
		        i = currentPlayer->getCardCount()+1;
			  }
          }
		 }
		}
	   break;
      case PAIR:
		  this->buildMatrix(currentPlayer);
		  for(int i = 1; i < currentPlayer->getCardCount(); i++)
		  {
            if(currentPlay[1].compareCard(&currentPlayer->hand[i]))
	         {
		      if(currentPlayer->hand[i].sameValue(&currentPlayer->hand[i-1]))//i is started at 1, so this is ok
		       {
			   	 currentPlayer->shouldPlayCardsArr[0] = i-1;
				 currentPlayer->shouldPlayCardsArr[1] = i;
			     if(this->currentPlayer->shouldPlay(PAIR, currentPlayer->shouldPlayCardsArr) || startTurn)
			      {
			        numberOfPasses = 0;
                    currentPlay[1] = currentPlayer->hand[i];
			        currentPlay[0] = currentPlayer->hand[i-1];
                    currentPlayer->hand[i].swap(&currentPlayer->hand[currentPlayer->decrementCardCount(1)]);
			        currentPlayer->hand[i-1].swap(&currentPlayer->hand[currentPlayer->decrementCardCount(1)]);
				    currentPlayer->order(currentPlayer->getCardCount(), currentPlayer->hand);
			        computerPasses = false;
				    i = 13;
				  }
			   }
	         }
		  }
	   break;
	  case THREE:
		 for(int i = 2; i < currentPlayer->getCardCount(); i++)
		  {
            if(currentPlay[2].compareCard(&currentPlayer->hand[i]))
	         {
		      if(currentPlayer->hand[i].sameValue(&currentPlayer->hand[i-1]) && currentPlayer->hand[i].sameValue(&currentPlayer->hand[i-2]))//i is started at 2, so this is ok
		       {
			    numberOfPasses = 0;
                currentPlay[2] = currentPlayer->hand[i];
                currentPlay[1] = currentPlayer->hand[i-1];
			    currentPlay[0] = currentPlayer->hand[i-2];               
                currentPlayer->hand[i].swap(&currentPlayer->hand[currentPlayer->decrementCardCount(1)]);
			    currentPlayer->hand[i-1].swap(&currentPlayer->hand[currentPlayer->decrementCardCount(1)]);
                currentPlayer->hand[i-2].swap(&currentPlayer->hand[currentPlayer->decrementCardCount(1)]);
				currentPlayer->order(currentPlayer->getCardCount(), currentPlayer->hand);
			    computerPasses = false;
				i = 13;
			   }
	         }
		  }
		 break;
	  case FULLHOUSE:
		  computerPasses = findFullHouse(true);
          break;
	  case STRAIGHT3:
		  computerPasses = findStraight(3, true);
		  if(computerPasses)
		  {
			  computerPasses = findStraightFlush(3, true);
			  if(!computerPasses)
				  setPlayType(STRAIGHTFLUSH3);
		  }
		  break;
	  case STRAIGHT4:
		  computerPasses = findStraight(4, true);
		  if(computerPasses)
		  {
			  computerPasses = findStraightFlush(4, true);
			  if(!computerPasses)
				  setPlayType(STRAIGHTFLUSH4);
		  }
		  break;
	  case STRAIGHT5:
		  computerPasses = findStraight(5, true);
		  if(computerPasses)
		  {
			  computerPasses = findStraightFlush(5, true);
			  if(!computerPasses)
				  setPlayType(STRAIGHTFLUSH5);
		  }
		  break;
	  case STRAIGHT6:
		  computerPasses = findStraight(6, true);
		  if(computerPasses)
		  {
			  computerPasses = findStraightFlush(6, true);
			  if(!computerPasses)
				  setPlayType(STRAIGHTFLUSH6);
		  }
		  break;
	  case STRAIGHT7:
		  computerPasses = findStraight(7, true);
		  if(computerPasses)
		  {
			  computerPasses = findStraightFlush(7, true);
			  if(!computerPasses)
				  setPlayType(STRAIGHTFLUSH7);
		  }
		  break;
	  case STRAIGHT8:
		  computerPasses = findStraight(8, true);
		  if(computerPasses)
		  {
			  computerPasses = findStraightFlush(8, true);
			  if(!computerPasses)
				  setPlayType(STRAIGHTFLUSH8);
		  }
		  break;
	  case STRAIGHT9:
		  computerPasses = findStraight(9, true);
		  if(computerPasses)
		  {
			  computerPasses = findStraightFlush(9, true);
			  if(!computerPasses)
				  setPlayType(STRAIGHTFLUSH9);
		  }
		  break;
	  case STRAIGHT10:
		  computerPasses = findStraight(10, true);
		  if(computerPasses)
		  {
			  computerPasses = findStraightFlush(10, true);
			  if(!computerPasses)
				  setPlayType(STRAIGHTFLUSH10);
		  }
		  break;
	  case STRAIGHT11:
		  computerPasses = findStraight(11, true);
		  if(computerPasses)
		  {
			  computerPasses = findStraightFlush(11, true);
			  if(!computerPasses)
				  setPlayType(STRAIGHTFLUSH11);
		  }
		  break;
	  case STRAIGHT12:
		  computerPasses = findStraight(12, true);
		  if(computerPasses)
		  {
			  computerPasses = findStraightFlush(12, true);
			  if(!computerPasses)
				  setPlayType(STRAIGHTFLUSH12);
		  }
		  break;
	  case STRAIGHT13:
		  computerPasses = findStraight(13, true);
		  if(computerPasses)
		  {
			  computerPasses = findStraightFlush(13, true);
			  if(!computerPasses)
				  setPlayType(STRAIGHTFLUSH13);
		  }
		  break;
	  case STRAIGHTFLUSH3:
		  computerPasses = findStraightFlush(3, true);
		  break;
	  case STRAIGHTFLUSH4:
		  computerPasses = findStraightFlush(4, true);
		  break;
	  case STRAIGHTFLUSH5:
		  computerPasses = findStraightFlush(5, true);
		  break;
	  case STRAIGHTFLUSH6:
		  computerPasses = findStraightFlush(6, true);
		  break;
	  case STRAIGHTFLUSH7:
		  computerPasses = findStraightFlush(7, true);
		  break;
	  case STRAIGHTFLUSH8:
		  computerPasses = findStraightFlush(8, true);
		  break;
	  case STRAIGHTFLUSH9:
		  computerPasses = findStraightFlush(9, true);
		  break;
	  case STRAIGHTFLUSH10:
		  computerPasses = findStraightFlush(10, true);
		  break;
	  case STRAIGHTFLUSH11:
		  computerPasses = findStraightFlush(11, true);
		  break;
	  case STRAIGHTFLUSH12:
		  computerPasses = findStraightFlush(12, true);
		  break;
	  case STRAIGHTFLUSH13:
		  computerPasses = findStraightFlush(13, true);
		  break;
	  default:
		  break;

     }//closes switch

  if(currentPlayer->getCardCount() == 0)
   {
    //printf("Sorry, computer%i has won!\n", currentPlayer->getPlayerID());
	gameover = 1;
	//StartPlay(currentPlayer->nextPlayer);
   }
  else
   {
    if(computerPasses)
     {
      numberOfPasses++;
	  this->currentPlayer = this->currentPlayer->nextPlayer;
	  return NULL;
      //printf("computer%i passes\n", currentPlayer->getPlayerID());
     }
	else{

	}
	//StartPlay(currentPlayer->nextPlayer);
   }
  this->currentPlayer = this->currentPlayer->nextPlayer;
  return currentPlay;
}//closes funct

void Table::dealCards()
{
  for (int i = 0; i < 13; i++)
   {
    player1.hand[i].set(returnAllCardsCard(i));
    player2.hand[i].set(returnAllCardsCard(i+13));
    player3.hand[i].set(returnAllCardsCard(i+26));
    player4.hand[i].set(returnAllCardsCard(i+39));
   }
  player1.order(13, player1.hand);
  player2.order(13, player2.hand);
  player3.order(13, player3.hand);
  player4.order(13, player4.hand);
  player1.nextPlayer = &player2;
  player2.nextPlayer = &player3;
  player3.nextPlayer = &player4;
  player4.nextPlayer = &player1;
  resetTable();


}

void Table::find3D()
{
	this->player1;
	this->player2;
	this->player3;
	this->player4;
   if(player1.hand[0].getSuit() == 'D' && player1.hand[0].getValue() == 3)
   {
	   this->currentPlayer = &player1;
   }
   if(player2.hand[0].getSuit() == 'D' && player2.hand[0].getValue() == 3)
   {
	   this->currentPlayer = &player2;
   }
   if(player3.hand[0].getSuit() == 'D' && player3.hand[0].getValue() == 3)
   {
	   this->currentPlayer = &player3;
   }
   if(player4.hand[0].getSuit() == 'D' && player4.hand[0].getValue() == 3)
   {
	   this->currentPlayer = &player4;
   }
   currentPlayer->hand[0];
}


void Table::setUpAllMatrix()
{
  buildMatrix(&player2);
  buildMatrix(&player3);
  buildMatrix(&player4);
//  find3D();
  //currentPlayer = &player1;

}

bool Table::findStraight(int size, bool makePlay)
{
	int straightSet[13] = {0,0,0,0,0,0,0,0,0,0,0,0,0};
	int adjustment = 0;
	int cardsUsed = 0;
	int startpoint = 13;
	for (int i = 0; i <= currentPlayer->getCardCount() - size; i++)
	{
		if(currentPlay[size-1].compareCard(&currentPlayer->hand[i+size-1])){
			startpoint = i;
		    break;
	     }
	}

  for (int i = startpoint; i<= currentPlayer->getCardCount()-size; i++)
  {
	  adjustment = 0;
	  cardsUsed = 0;
    for(int j = 0; j<size + adjustment; j++)
	{
		if(size + adjustment > currentPlayer->getCardCount()){
			return 1;
		}
		if(j == 0 || this->currentPlayer->hand[(j+i)].getValue() != this->currentPlayer->hand[j+i-1].getValue()){
			if(j == 0 || currentPlayer->hand[(j+i)].getValue()-1 == currentPlayer->hand[j+i-1].getValue())
			 {
			  straightSet[j-adjustment] = j + i;
			  cardsUsed++;
			 }
			else
				break;
		}
		else if(currentPlayer->hand[j+i].getValue() == currentPlayer->hand[j+i-1].getValue()){
			adjustment++;
			continue;
		}
		if(cardsUsed == size){
			i = 13;
			break;
		}
	}
  }
  if(currentPlayer->hand[straightSet[size-1]].getValue() == 15 && currentPlayer->hand[straightSet[size-3]].getValue() == 13)
   {
      return 1;//KA2 is not a straight
   }
  if(cardsUsed == size){
	  if(makePlay){
		  int checkFlush[13] = {0,0,0,0,0,0,0,0,0,0,0,0,0};
		  for(int i = 0; i<size; i++){
		     currentPlay[i] = currentPlayer->hand[straightSet[i]];
			 checkFlush[i] = straightSet[i]+1;
           }

          if(isFlush(checkFlush))
		  {
            this->setPlayTypeFlush();
		  }
          for(int i = 12; i >=0; i--)
           {
	         if(straightSet[i] != 0)
	          {
     	        currentPlayer->hand[straightSet[i]].swap(&currentPlayer->hand[currentPlayer->decrementCardCount(1)]);
	          }
			 if(straightSet[i] == 0 && i == 0)
			 {
                currentPlayer->hand[straightSet[i]].swap(&currentPlayer->hand[currentPlayer->decrementCardCount(1)]);
			 }
           }
	     currentPlayer->order(currentPlayer->getCardCount(), currentPlayer->hand);
         numberOfPasses = 0;
	  }
   return 0;
  }
  else
   return 1;//computer passes
}

/***********************start flush area****************/
bool Table::findStraightFlush(int size, bool makePlay)
{
	int straightSet[13] = {0,0,0,0,0,0,0,0,0,0,0,0,0};
	int adjustment = 0;
	int cardsUsed = 0;
	int startpoint = 0;
	if(this->getPlayType() >= STRAIGHTFLUSH3)
	{
     for (int i = 0; i <= currentPlayer->getCardCount() - size; i++)
	  {
		  if(currentPlay[size-1].compareCard(&currentPlayer->hand[i+size-1])){
		  	  startpoint = i;
		      break;
	       }
	  }
	}
int arrPlace = 0;
  for (int i = startpoint; i<= currentPlayer->getCardCount()-size; i++)
  {//deal with current and next card, so end one spot early
	  /*for (int j = 0; j< currentPlayer->getCardCount - 1; J++)
	  {
	    if(currentPlayer->hand[j+i].getSuit() == currentPlayer->hand[j+i+1].getSuit())
		{
			if(currentPlayer->hand[j+i].getValue == currentPlayer->hand[j+i+1].getValue() -1)
			{
				straightSet[arrPlace++] = j + i;
			    cardsUsed++;
			}
		}
	  }
	  */
	  adjustment = 0;
	  cardsUsed = 0;
    for(int j = 0; j<size + adjustment; j++)
	{
		if(size + adjustment > currentPlayer->getCardCount()){
			return 1;
		}
		if(j == 0 || this->currentPlayer->hand[(j+i)].getValue() != this->currentPlayer->hand[j+i-1-adjustment].getValue()){
			if(j == 0 || currentPlayer->hand[(j+i)].getValue()-1 == currentPlayer->hand[j+i-1-adjustment].getValue())
	  		 {
			   if(j == 0 || currentPlayer->hand[j+i].getSuit() == currentPlayer->hand[straightSet[0]].getSuit())
	  		    {//stay in the loop if this isnt true.
			      straightSet[j-adjustment] = j + i;
			      cardsUsed++;
			    }
			   else
			   {
				   adjustment++;
			   }
			}
			else//still break only if the number is more than 1 higher
				break;
		}
		else if(currentPlayer->hand[j+i].getValue() == currentPlayer->hand[j+i-1].getValue()){
			  adjustment++;
			//continue;
		}
		if(cardsUsed == size){
			i = 13;
			break;
		}
	}
  }
  if(currentPlayer->hand[straightSet[size-1]].getValue() == 15 && currentPlayer->hand[straightSet[size-3]].getValue() == 13)
   {
      return 1;//KA2 is not a straight
   }
  if(cardsUsed == size){
	  if(makePlay){
		  for(int i = 0; i<size; i++){
		     currentPlay[i] = currentPlayer->hand[straightSet[i]];
           }
          for(int i = 12; i >=0; i--)
           {
	         if(straightSet[i] != 0)
	          {
     	        currentPlayer->hand[straightSet[i]].swap(&currentPlayer->hand[currentPlayer->decrementCardCount(1)]);
	          }
			 if(i == 0 && straightSet[i] == 0)
			 {//this is the case of needing to play each card, but 0 is valid
               currentPlayer->hand[straightSet[i]].swap(&currentPlayer->hand[currentPlayer->decrementCardCount(1)]);
			 }
           }
	     currentPlayer->order(currentPlayer->getCardCount(), currentPlayer->hand);
         numberOfPasses = 0;
	  }
   return 0;
  }
  else
   return 1;//computer passes
}


int Table::addSelectedCard(int add)
 {
   int returnVal = 1;
   bool runOnce = true;
   if(add == 99)//the clearall signal
    {
     int i = 0;
     while (i < 13){
      selectedCards[i++] = 0;
      }
     cardsInPlay = 0;
    }
   else
    {
     for (int i = 0; i < 13; i++)
      {
       if(selectedCards[i] == add)
	    {
		  if(runOnce){
		    cardsInPlay--;
		    runOnce = false;
		   }
		  if(i != 12){
		   selectedCards[i] = selectedCards[i+1];
		   selectedCards[i+1] = add;
		   }
		  else{
			  selectedCards[i] = 0;
     	  }
	    }
	   else if(selectedCards[i] == 0)
	    {
		  int temp = 0;
		  /*add the selected card in order, low high*/
		  if(runOnce){
		  cardsInPlay++;
		  runOnce = false;
		  }
		  returnVal = 1;
		  selectedCards[i] = add;
		  for(i; i > 0; i--)
		  {
			  if(selectedCards[i-1] > selectedCards[i])
			  {
                temp = selectedCards[i-1];
				selectedCards[i-1] = selectedCards[i];
				selectedCards[i] = temp;
			  }

		  }
		  break;//for loop
	   }
	 }
   }
if(selectedCards[0] == 0){//means we are now empty, return 0 so button can be reset to pass
	 returnVal = 0;
   }
    return returnVal;//tells the screen whether the card was added or removed 
}



int Table::checkWin(Player* winner)
{
  if(winner->getCardCount() == 0)
	 return 1;
  else
	 return 0;
}

void Table::clearCurrentPlayAll()
{
	for (int i = 0; i < 13; i++)
	{
     currentPlay[i].killCard();
	}
}

void Table::killCards(int left)
{
  for(int i= left; i<13; i++)
  {
	  currentPlay[i].killCard();
  }
}

int Table::getCardsInPlay()
{
	return cardsInPlay;
}

void Table::setPlayTypeFlush()
{
	switch (getPlayType()){
	 case STRAIGHT3:
		 setPlayType(STRAIGHTFLUSH3);
		 break;
	case STRAIGHT4:
		 setPlayType(STRAIGHTFLUSH4);
		 break;
	 case STRAIGHT5:
		 setPlayType(STRAIGHTFLUSH5);
		 break;
	 case STRAIGHT6:
		 setPlayType(STRAIGHTFLUSH6);
		 break;
	 case STRAIGHT7:
		 setPlayType(STRAIGHTFLUSH7);
		 break;
	 case STRAIGHT8:
		 setPlayType(STRAIGHTFLUSH8);
		 break;
	 case STRAIGHT9:
		 setPlayType(STRAIGHTFLUSH9);
		 break;
	 case STRAIGHT10:
		 setPlayType(STRAIGHTFLUSH10);
		 break;
	 case STRAIGHT11:
		 setPlayType(STRAIGHTFLUSH11);
		 break;
	 case STRAIGHT12:
		 setPlayType(STRAIGHTFLUSH12);
		 break;
	 case STRAIGHT13:
		 setPlayType(STRAIGHTFLUSH13);
		 break;
	 default:
		 break;
	}
}

bool Table::findFullHouse(bool playit){
  int tripletVal = 0;
  for(int i = 2; i < currentPlayer->getCardCount(); i++)
   {
     if(currentPlay[2].compareCard(&currentPlayer->hand[i]))//only the 3 part of the full house needs to be higher
	  {//so, check the middle card of the current play, it will be part of the 3, and your play must be highter
        if(currentPlayer->hand[i].sameValue(&currentPlayer->hand[i-1]) && currentPlayer->hand[i].sameValue(&currentPlayer->hand[i-2]))//i is started at 2, so this is ok
         {
			 tripletVal = currentPlayer->hand[i].getValue();
			 //now find the pair
			 for (int j = 1; j < currentPlayer->getCardCount(); j++)
			 {
				 if(currentPlayer->hand[j].sameValue(&currentPlayer->hand[j-1]))
				 {
					 if(currentPlayer->hand[j].getValue() > tripletVal)
					 {
					  if(playit){
			  		    numberOfPasses = 0;
						currentPlay[4] = currentPlayer->hand[j];
						currentPlay[3] = currentPlayer->hand[j-1];
                        currentPlay[2] = currentPlayer->hand[i];
						currentPlay[1] = currentPlayer->hand[i-1];
    					currentPlay[0] = currentPlayer->hand[i-2];
						currentPlayer->hand[j].swap(&currentPlayer->hand[currentPlayer->decrementCardCount(1)]);
						currentPlayer->hand[j-1].swap(&currentPlayer->hand[currentPlayer->decrementCardCount(1)]);
						currentPlayer->hand[i].swap(&currentPlayer->hand[currentPlayer->decrementCardCount(1)]);
						currentPlayer->hand[i-1].swap(&currentPlayer->hand[currentPlayer->decrementCardCount(1)]);
						currentPlayer->hand[i-2].swap(&currentPlayer->hand[currentPlayer->decrementCardCount(1)]);
						currentPlayer->order(currentPlayer->getCardCount(), currentPlayer->hand);
					   }
					  return 0;
					 }
					 else if(currentPlayer->hand[j].getValue() < tripletVal)
					 {
					  if(playit){
			  		    numberOfPasses = 0;
                        currentPlay[4] = currentPlayer->hand[i];
						currentPlay[3] = currentPlayer->hand[i-1];
    					currentPlay[2] = currentPlayer->hand[i-2];
						currentPlay[1] = currentPlayer->hand[j];
						currentPlay[0] = currentPlayer->hand[j-1];
						currentPlayer->hand[i].swap(&currentPlayer->hand[currentPlayer->decrementCardCount(1)]);
						currentPlayer->hand[i-1].swap(&currentPlayer->hand[currentPlayer->decrementCardCount(1)]);
						currentPlayer->hand[i-2].swap(&currentPlayer->hand[currentPlayer->decrementCardCount(1)]);
						currentPlayer->hand[j].swap(&currentPlayer->hand[currentPlayer->decrementCardCount(1)]);
						currentPlayer->hand[j-1].swap(&currentPlayer->hand[currentPlayer->decrementCardCount(1)]);
						currentPlayer->order(currentPlayer->getCardCount(), currentPlayer->hand);
					   }
  					  return 0;
					 }
				 }
		    }
	    }
     }
  }
	return true;//computer passes
}

bool Table::findLikes(int count, int start)//count will be a 2, 3, or 4
{
  currentPlayer->playIdx = currentPlayer->getCardCount();
  for(int i = count - 1 + start; i < currentPlayer->getCardCount(); i++)
   {
    if(currentPlay[1].compareCard(&currentPlayer->hand[i]))//can leave it as currentPlay[1]
     {
      if(currentPlayer->hand[i].sameValue(&currentPlayer->hand[i-1]))
       {
		   if(count == 2){
			   if(currentPlayer->hand[i].getValue() == 15 && currentPlayer->difficulty > 1)
				   return 1;//dont play a pair of 2s
			   currentPlayer->playIdx = i;
			   return 0;//no pass
		   }
		   else if(currentPlayer->hand[i].sameValue(&currentPlayer->hand[i-2]))
		   {
			   if(count == 3){
				   if(currentPlayer->hand[i].getValue() == 15 && currentPlayer->difficulty > 1)
				     return 1;//dont play 3 2s
				   currentPlayer->playIdx = i;
				   return 0;
			   }
			   else if(currentPlayer->hand[i].sameValue(&currentPlayer->hand[i-3]))
			   {
				   if(currentPlayer->hand[i].getValue() == 15 && currentPlayer->difficulty > 1)
				     return 1;//dont play 4 2s
				   currentPlayer->playIdx = i;
				   return 0;
			   }
		   }
       }
	  }
	 }
return 1;
}

void Table::findAllStraights(Player *CP)
{
  int adjustment = 0;
  for (int i = 0; i<= CP->getCardCount()-3; i++)
  {
	  adjustment = 0;
    for(int j = 0; j<3 + adjustment; j++)
	{
		if(3 + adjustment > currentPlayer->getCardCount()){
			return;
		}
		if(j == 0 || this->currentPlayer->hand[(j+i)].getValue() != this->currentPlayer->hand[j+i-1].getValue()){
			if(j == 0 || currentPlayer->hand[(j+i)].getValue()-1 == currentPlayer->hand[j+i-1].getValue())
			 {
			  CP->playMatrix[j-adjustment]++;
			 }
			else
				break;
		}
		else if(currentPlayer->hand[j+i].getValue() == currentPlayer->hand[j+i-1].getValue()){
			adjustment++;
			continue;
		}
	}
  }
}

void Table::findAllLikes(Player *CP)
{
   for (int i = 0; i < CP->getCardCount()-1; i++)
   {
	   if(CP->hand[i].getValue() == CP->hand[i+1].getValue())
	   {
		   CP->playMatrix[i]++;
		   CP->playMatrix[1] %=10;
		   CP->playMatrix[i+1]++;
		   CP->playMatrix[1+1] %=10;
	   }
	   else if (i >1 && CP->hand[i].getValue() != CP->hand[i-1].getValue()){
		   CP->playMatrix[i] = 0;//this is allowed because it will be called before the straight finding routine
		   //CP->playMatrix[i+1] = 0;
	   }
   }
}

int Table::isFlush(int* cards){
	char suit = currentPlayer->hand[cards[0]-1].getSuit();
	for(int i = 0; i<13; i++)
	 {
	   if(cards[i])
		{
		if(currentPlayer->hand[cards[i]-1].getSuit() != suit)
			{
				return 0;
			}
		}
	 }
	return 1;
}

int Table::isStraight(int* cards)
{
if(!isFlush(cards) || currentPlayer->getPlayerID() == 1)
  {
    int resetNumber = 0;
	int playSize = 0;
	int lowestCard = currentPlayer->hand[cards[0]-1].getValue();
	int makeStraight[13] = {0,0,0,0,0,0,0,0,0,0,0,0,0};
	int size = 0;
	for(int i = 0; i < 13; i++)
	{
		if(this->currentPlay[i].getValue())
		    playSize++;
		if(!cards[i])
			break;
        size++;
	}
	if(size != playSize){
		if(playSize != 0)
	      return 0;
	}
	if(currentPlayer->hand[cards[size-1]-1].getValue() == 2)
	{
		resetNumber = 1;
		lowestCard = 2;
	}
	if(currentPlayer->hand[cards[size-1]-2].getValue() == 1)
	{
		resetNumber = 2;
		lowestCard = 1;
	}
	//don't allow KA2
	if(currentPlayer->hand[cards[size-1]-1].getValue() == 15 && currentPlayer->hand[cards[size-3]-1].getValue() == 13)
	{
          return 0;//KA2 is not a straight
	}
	else if(currentPlayer->hand[cards[size-1]-1].getValue() == 15 && currentPlayer->hand[cards[size-2]-1].getValue() == 14 && currentPlayer->hand[cards[0]-1].getValue() == 3)
	{//allow ace, 2, 3...
		//need to put ace and 2 on the front end, they are now worth little.
           currentPlayer->hand[cards[size-1]-1].setVal(2);
           currentPlayer->hand[cards[size-2]-1].setVal(1);
		lowestCard = 1;
		resetNumber = 2;
		/*int temp1 = cards[size-1];
		int temp2 = cards[size-2];
		for(int j = size-1; j >=2; j--)
		{
             cards[j] = cards[j-2];
		}
		cards[0] = temp2;
		cards[1] = temp1;*/
	}
	else if(currentPlayer->hand[cards[size-1]-1].getValue() == 15 && currentPlayer->hand[cards[0]-1].getValue() == 3)
	{//allow 2, 3...
		//need to put 2 on the front end, it is now worth little.
           currentPlayer->hand[cards[size-1]-1].setVal(2);
		lowestCard = 2;
		resetNumber = 1;
		/*int temp1 = cards[size-1];
		for(int j = size-1; j >=1; j--)
		{
             cards[j] = cards[j-1];
		}
		cards[0] = temp1;*/
	}


	for(int i = 0; i < size-resetNumber; i++)
	{

		if(!cards[i])
			break;

		makeStraight[i] = currentPlayer->hand[cards[i]-1].getValue() - lowestCard - resetNumber;
	    if(!(makeStraight[i] == i))
		{
			if(resetNumber == 2){
				currentPlayer->hand[cards[size-2]-1].setVal(14);
			    currentPlayer->hand[cards[size-1]-1].setVal(15);
			}
			else if(resetNumber)
				currentPlayer->hand[cards[size-1]-1].setVal(15);
				
			return 0;
		}
	}
	/*if(resetNumber == 2)
	{
	   int temp1 = cards[0];
	   int temp2 = cards[1];
	   for(int j = 0; j < size-2; j++)
		{
             cards[j] = cards[j+2];
		}
	   cards[size-1] = temp2;
	   cards[size-2] = temp1;
	}
	else if(resetNumber)
	{
	   int temp1 = cards[0];
	   for(int j = 0; j < size-1; j++)
		{
             cards[j] = cards[j+1];
		}
	   cards[size-1] = temp1;
	}*/
  return 1;
 }
else{
	 //it is a flush, let it be handled by the flush case
    return 0;
}
}

PlayTypes Table::findBestPlay()
{

	buildMatrix(currentPlayer);
	if(this->currentPlayer->getPlayerID() == 2)
	{
	  if(!findFullHouse(false))
       {
	     return FULLHOUSE;
       }
      if(!findLikes(4, 0)){
	     return BOMB;
       }
      if(!findLikes(3, 0)){
	     return THREE;
       }
	  for(int i = currentPlayer->getCardCount(); i >= 3; i--){
        if(!findStraightFlush(i, false))
         {
   	      return (PlayTypes)(STRAIGHT3 + i - 3);// set it to straight.  If the flush is all that is avail, it will be played.
		  break;
         }
        else if(!findStraight(i, false))
         {
          return (PlayTypes)(STRAIGHT3 + i - 3);
		  break;
         }
	 }
	}
	else //if(this->currentPlayer->getPlayerID() == 3)
	{
	  for(int i = currentPlayer->getCardCount(); i >= 3; i--){
        if(!findStraightFlush(i, false))
         {
   	      return (PlayTypes)(STRAIGHT3 + i - 3);// set it to straight.  If the flush is all that is avail, it will be played.
		  break;
         }
        else if(!findStraight(i, false))
         {
          return (PlayTypes)(STRAIGHT3 + i - 3);
		  break;
         }
	 }
    if(!findFullHouse(false))
       {
	     return FULLHOUSE;
       }
      if(!findLikes(4, 0)){
	     return BOMB;
       }
      if(!findLikes(3, 0)){
	     return THREE;
       }
	}

   if(!findLikes(2, 0)){
	   return PAIR;
   }
   return SINGLE;
}

void Table::setDifficulty(int level)
{
	player1.difficulty = level;
	player2.difficulty = level;
	player3.difficulty = level;
	player4.difficulty = level;

	buildMatrix(&player2);
	buildMatrix(&player3);
	buildMatrix(&player4);


}

void Table::buildMatrix(Player* CP)
{//playMatrix[50][13], playTypeMatrix[50]
 //for(int j = 0; j < 50; j++)
 // {
	/*First we need to clear out all the old values.*/
	for (int i = 0; i <=12; i++){
			CP->playMatrix[i] = 0;
		}
	if(CP->difficulty > 1){
   	   findAllLikes(CP);
	 }
	if(CP->difficulty > 2){
		findAllStraights(CP);
}
/*
	int j = 0;
	CP->playIdx = 0;//this gets reset by the find calls(findlikes, etc)
   for(int i = 0; i < CP->getCardCount(); i++)
    {
		if(!findLikes(2, i))//findlikes is on pass logic - so !findLikes
		{//there is a pair here
		  CP->playTypeMatrix[j] = PAIR;
		  CP->playTypeMatrix[j+1] = PASS;
		  //need to move i up to the index where it is found
          CP->playMatrix[j][CP->playIdx] = 1;
		  CP->playMatrix[j][CP->playIdx -1] = 1;
		  j++;
          i = CP->playIdx;//i will be incremented to where we want by the for loop
		}
		else{
			break;
		}
    }

for(int i = this->getCardCount(); i < 13; i++){
  for(int j = 0; j < 50; j++)
  {
	  //playTypeMatrix[j] = PASS;//not sure where this should go
	  playMatrix[i][j] = 0;
  }
 }
*/}//Close funct