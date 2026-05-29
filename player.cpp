
#include "Form1.h"
#include <iostream>
#include "carddeck.h"

using namespace std;

Player::Player()
{
  static int playerNum = 0;
  playerID = playerNum++;
  cardCount = 13;
}
void Player::resetPlayer()
{
  cardCount = 13;
}
void Player::debug(int cardCount)
{
  for(int i = 0; i < cardCount; i++)
  {
   hand[i].debug();
  }
}

int Player::checkFullHouse(int* cardNums)//will return the value of the triple
{
	int returnVal = 0;
	//they are in order, so it has to be xxxyy or yyxxx
    if(hand[cardNums[0]-1].getValue() == hand[cardNums[1]-1].getValue()
		&& hand[cardNums[3]-1].getValue() == hand[cardNums[4]-1].getValue())
	{
		if(hand[cardNums[2]-1].getValue() == hand[cardNums[1]-1].getValue()
			|| hand[cardNums[2]-1].getValue() == hand[cardNums[3]-1].getValue())
			returnVal = hand[cardNums[2]-1].getValue();
	}
	return returnVal;
}

int Player::getPlayerID()
{
  return playerID;
}

void Player::setPlayerID(int temp)
{
  playerID = temp;
}

int Player::getCardCount()
{
  return cardCount;
}

int Player::decrementCardCount(int temp)
{
  cardCount-= temp;
  return cardCount;
}



bool Player::shouldPlay(PlayTypes type, int* selected)
{
	//so consider selected cards to be the index of the one selected card we are thinking of playing
	//find out if that card is valuable
	if(this->cardCount <= 4  && difficulty >= MEDIUM)
	{
		return true;//on medium & hard, if there are 4 or fewer cards left, just start playing
	}
	if(difficulty >= MEDIUM && hand[selected[0]].getValue() == 15 && type == PAIR)
		return false;//don't play a pair of twos

	switch (type){
		case SINGLE:
			if(playMatrix[selected[0]])
				{
					if(difficulty >= MEDIUM && hand[selected[0]].getValue() == 15)
					{
						if (difficulty >= HARD ) {
							//play a two if it doesn't hurt our hand / force us to lose	
							
						}
						return true;//play the 2
					}
					return false;//don't play the card, it is valuable
				}
            for(int i = selected[0]; i < this->getCardCount()-1; i++)
	            {
  	                playMatrix[i] = playMatrix[i+1];
	            }
            playMatrix[this->getCardCount()-1] = 0;
            return true;
            break;
		case PAIR:
			//check to see if the pair will cause 2 singles, if so, don't play it unless critical
            break;
		default:
			break;
	}
	return true;
}



