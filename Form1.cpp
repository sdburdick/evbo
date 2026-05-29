
#include "Form1.h"
#include "carddeck.h"
#include <windows.h>
#include <shellapi.h>
#include <cstdlib>

using namespace System;
using namespace WinnerCardGame;

Table theTable;
bool dealPressed = false;
Card *winnerCard, *loserCard;
	bool gameEnded = false;

void WinnerCardGame::Form1::playHand()//called by pressing the play/pass button
{
	int playValidType = theTable.playerTurn();
    String^ cardText;
	if(dealPressed){
	   if(!theTable.player1.pOut){
        //int temp = theTable.playCards();
		   if(playValidType == 1){
             setUpPlay(1);
		   }
		   else if (playValidType == 0){
			   clearPlayer(1);
			   Form1::p1noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1.gif");
			   Form1::p2noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1g.gif");
			   Form1::p3noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1g.gif");
			   Form1::p4noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1g.gif");
			   Form1::p1noplay->Visible = true;
			   p1noplay->BringToFront();
			   Form1::Refresh();
		   }
		   else if(playValidType == 2){
			   cardText = String::Format("cards\\iofi.gif");
			   play1a->Image = System::Drawing::Image::FromFile(cardText);
			   clearPlayer(1);
			   Form1::play1a->Show();
			   play1a->BringToFront();
			   Sleep(SLEEP_SPEED);
		  	   selectedCards(99);//send the clear all call to allow the user to play
		   	   resetCards();
			   return;//trying this out - not sure if there is any needed further processing
			   //Sleep(SLEEP_SPEED);
			   //play1a->SendToBack();
		   }
		   removeCard(1);
		   setCards(1);
		   selectedCards(99);//send the clear all call to allow the user to play
		   resetCards();
		   Form1::Refresh();
		   if(theTable.numberOfPasses >= 3 - theTable.player2.pOut - theTable.player3.pOut - theTable.player4.pOut)
		   {
			   resetPlayedCards();
			   Sleep(SLEEP_SPEED);
			   computerTurn(2, 1);
			   return;
		   }
		   if(theTable.checkWin(&theTable.player1)){
			   gameOver(1);
		   }
	   }//end p1out
	   else
	   {
		   playValidType = 1;
		   theTable.currentPlayer = theTable.currentPlayer->nextPlayer;
	   }
	}//end(if deal pressed);
	Sleep(SLEEP_SPEED);
if(theTable.numberOfPasses >= 3 - - theTable.player1.pOut - theTable.player2.pOut - theTable.player3.pOut - theTable.player4.pOut)
 {
	theTable.addSelectedCard(99);
	WinnerCardGame::Form1::button15->Text = "Pass";//no cards selected yet, set button to pass
 }
else if(playValidType != 2)
 {
	 button15->Enabled = false;
	computerTurn(2, playValidType);
 }
}

void WinnerCardGame::Form1::computerTurn(int whosTurn, int playValidType)
{
	Form1::p1noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1g.gif");
	Form1::p2noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1g.gif");
	Form1::p3noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1g.gif");
	Form1::p4noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1g.gif");
	bool sendBack = false;//not used (yet).. need to know what to do with obscured
	/*******************start of computer turn*******************/
	/*Computer1, player2*/
    bool p2Passes = true;
	if(whosTurn <=2){

		if(playValidType!=2)//dont let the computer play if player1 is invalid
		{
			if(!theTable.player2.pOut){
				Card* returnPlay;
				returnPlay = theTable.computerTurn(&theTable.player2);
				if(returnPlay)
				{
					p2Passes = false;
					setUpPlay(2);
					removeCard(2);
				}
				else{
				    clearPlayer(2);
			   Form1::p1noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1g.gif");
			   Form1::p2noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1.gif");
			   Form1::p3noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1g.gif");
			   Form1::p4noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1g.gif");
				    Form1::p2noplay->Visible = true;
				    p2noplay->BringToFront();
  				    //Sleep(50);
					//play2a->SendToBack();
				}
				//Sleep(100);
				Form1::Refresh();
				if(theTable.checkWin(&theTable.player2)){
					gameOver(2);
				}
				if(theTable.numberOfPasses >= 3 - theTable.player1.pOut - theTable.player3.pOut - theTable.player4.pOut){
					resetPlayedCards();
				}
			}
			else
			{
				//theTable.numberOfPasses++;
				theTable.currentPlayer = theTable.currentPlayer->nextPlayer;
			}
		}
		Sleep(SLEEP_SPEED);
	}
	if(whosTurn <=3)
	{
		/*Computer2, player3*/
		if(!theTable.player3.pOut)
		{
			Card* returnPlay = theTable.computerTurn(&theTable.player3);
			if(returnPlay)
			{
				play3a->Height = 98;
				setUpPlay(3);
				removeCard(3);
				sendBack = false;
			}
			else{
				 clearPlayer(3);
			   Form1::p1noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1g.gif");
			   Form1::p2noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1g.gif");
			   Form1::p3noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1.gif");
			   Form1::p4noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1g.gif");
				 Form1::p3noplay->Visible = true;
				 p3noplay->BringToFront();
			}
			//Sleep(100);
			Form1::Refresh();

			if(theTable.checkWin(&theTable.player3)){
				gameOver(3);
			}
			if(theTable.numberOfPasses >= 3 - theTable.player1.pOut - theTable.player2.pOut - theTable.player4.pOut){
				resetPlayedCards();
			}
		}
		else
		{
			//theTable.numberOfPasses++;
			theTable.currentPlayer = theTable.currentPlayer->nextPlayer;
		}
		Sleep(SLEEP_SPEED);
	}
	if(whosTurn <=4)
	{
		/*Computer3, player4*/
		if(!theTable.player4.pOut)
		{
			Card* returnPlay = theTable.computerTurn(&theTable.player4);
			if(returnPlay)
			{
				setUpPlay(4);
				removeCard(4);
			}
			else{
			   Form1::p1noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1g.gif");
			   Form1::p2noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1g.gif");
			   Form1::p3noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1g.gif");
			   Form1::p4noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1.gif");
				clearPlayer(4);
				Form1::p4noplay->Visible = true;
				p4noplay->BringToFront();
			}
			//Sleep(100);
			Form1::Refresh();
			if(theTable.checkWin(&theTable.player4)){
				gameOver(4);
			}
			if(theTable.numberOfPasses >= 3 - theTable.player1.pOut - theTable.player2.pOut - theTable.player3.pOut){
				resetPlayedCards();
			}
		}
		else
		{
			//theTable.numberOfPasses++;
			theTable.currentPlayer = theTable.currentPlayer->nextPlayer;
		}
		Sleep(SLEEP_SPEED);
	}
	if(theTable.numberOfPasses >= 3 - - theTable.player1.pOut - theTable.player2.pOut - theTable.player3.pOut - theTable.player4.pOut)
	{
		theTable.addSelectedCard(99);
		WinnerCardGame::Form1::button15->Text = "Pass";//no cards selected yet, set button to pass
	}
	else{
		//playHand();//play hand will be called by the user clicking
	}

	if(sendBack)
	{
		// play3a->SendToBack();
	}
	if(theTable.player1.pOut)
	{
		button15->Enabled = true;
		if(!theTable.player2.pOut || !theTable.player3.pOut || !theTable.player4.pOut)
		{
			if(theTable.numberOfPasses < 3 && theTable.player1.pOut + 
				theTable.player2.pOut + theTable.player3.pOut + 
				theTable.player4.pOut < 3)
		 {
			 computerTurn(whosTurn, playValidType);
		 }
		}
	}
	button15->Enabled = true;
			   Form1::p1noplay->Visible = false;
			   Form1::p2noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1g.gif");
			   Form1::p3noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1g.gif");
			   Form1::p4noplay->Image = System::Drawing::Image::FromFile(L"cards\\pofp1g.gif");
}


void WinnerCardGame::Form1::selectedCards(int add)
{
	if(dealPressed){
		if(theTable.addSelectedCard(add)){
			Form1::passToolStripMenuItem->Text = "Play";
            WinnerCardGame::Form1::button15->Text = "Play";//a card has been selected, set to play
		}
		else{
            WinnerCardGame::Form1::button15->Text = "Pass";//a card has been deselected, set to pass
			Form1::passToolStripMenuItem->Text = "Pass";
		}
	}
}


void WinnerCardGame::Form1::launchMain()
{
	
	passCardSelected = false;
	button15->Text = "Pass";
    resetPlayedCards();
	if(!gameEnded){
		winsRow = 0;
		endGameUserSelect = false;
     }
	gameEnded = false;
	dealPressed = true;
    theTable.shuffle();
    theTable.dealCards();
	theTable.setUpAllMatrix();
	//theTable.find3D();
	if(endGameUserSelect){
       swapCards();//brings up the tools to swap
	   	//endGameUserSelect = false;//now if deal is pressed again, it will kill the current game (swaps) and start anew (3D)
	}
	else{
		msgBox->Visible = false;
		theTable.order(13, theTable.player1.hand);
		theTable.order(13, theTable.player2.hand);
		theTable.order(13, theTable.player3.hand);
		theTable.order(13, theTable.player4.hand);
		theTable.find3D();
		p1Pass->Visible = false;
		p2Pass->Visible = false;
		p3Pass->Visible = false;
		p4Pass->Visible = false;
		ok->Visible = false;
		ok->Enabled = false;
		button15->Enabled = true;
		String^ cardText;
		cardText = String::Format("cards\\b1fv.gif");
        p1Pass->Image = System::Drawing::Image::FromFile(cardText);
		p2Pass->Image = System::Drawing::Image::FromFile(cardText);
		p3Pass->Image = System::Drawing::Image::FromFile(cardText);
		p4Pass->Image = System::Drawing::Image::FromFile(cardText);
	}

	//Form1::Refresh();
	theTable.player1.pOut = 0;
	theTable.player2.pOut = 0;
	theTable.player3.pOut = 0;
	theTable.player4.pOut = 0;
	p1win->Visible = false;
	p2win->Visible = false;
	p3win->Visible = false;
	p4win->Visible = false;
	winPosition = 0;
	resetCards();
	showCards();//shows the hidden cards
    setCards(1);//sets them to the proper picture
	Form1::Refresh();
	if(!endGameUserSelect && theTable.currentPlayer->getPlayerID() > 1)//if the computer starts, let it play now
		computerTurn(theTable.currentPlayer->getPlayerID(), 1);
//theDeck->order(52,theDeck->allCards);

//need to reset displayed cards

//theTable.order(13, theTable.hand);//this shouldnt be here as far as i can tell, so im taking it out (july 26 06)


}

void WinnerCardGame::Form1::showCards()
{
  array<Button^, 2> ^playerCardsArr = gcnew array<Button^, 2>
       {{button1, button2, button3, button4, button5, button6, button7, button8,
  	     button9, button10, button11, button12},
		 {c1a, c1b, c1c, c1d, c1e, c1f, c1g, c1h, c1i, c1j, c1k, c1l},
	     {c2a, c2b, c2c, c2d, c2e, c2f, c2g, c2h, c2i, c2j, c2k, c2l, c2m},
	     {c3a, c3b, c3c, c3d, c3e, c3f, c3g, c3h, c3i, c3j, c3k, c3l, c3m}};
  for (int i = 0; i < 13; i++)
  {
	  for (int j = 0; j< 4; j++)
	  {
		  playerCardsArr[j, i]->Show();
	  }
  }
}

void WinnerCardGame::Form1::setCards(int player)
{
	array<Button^, 2> ^playerCardsArr = gcnew array<Button^, 2>
	         {{button1, button2, button3, button4, button5, button6, button7, button8,
			   button9, button10, button11, button12},
			  {c1a, c1b, c1c, c1d, c1e, c1f, c1g, c1h, c1i, c1j, c1k, c1l},
	          {c2a, c2b, c2c, c2d, c2e, c2f, c2g, c2h, c2i, c2j, c2k, c2l, c2m},
	          {c3a, c3b, c3c, c3d, c3e, c3f, c3g, c3h, c3i, c3j, c3k, c3l, c3m}};
    String^ cardText;
	switch (player)
	{
	case 1:
      for (int i = 0; i < 13; i++)
       {
         cardText = String::Format("cards\\{0}of{1}.gif", theTable.player1.hand[i].getValue(),
			                       theTable.player1.hand[i].getSuit());
         playerCardsArr[player - 1, i]->Image = System::Drawing::Image::FromFile(cardText);
       }
	  break;
	case 2:
      for (int i = 0; i < 13; i++)
       {
         cardText = String::Format("cards\\{0}of{1}.gif", theTable.player2.hand[i].getValue(),
			                       theTable.player2.hand[i].getSuit());
         playerCardsArr[player - 1, i]->Image = System::Drawing::Image::FromFile(cardText);
       }
	  break;
	case 3:
      for (int i = 0; i < 13; i++)
       {
         cardText = String::Format("cards\\{0}of{1}.gif", theTable.player3.hand[i].getValue(),
			                       theTable.player3.hand[i].getSuit());
         playerCardsArr[player - 1, i]->Image = System::Drawing::Image::FromFile(cardText);
       }
	  break;
	case 4:
      for (int i = 0; i < 13; i++)
       {
         cardText = String::Format("cards\\{0}of{1}.gif", theTable.player4.hand[i].getValue(),
			                       theTable.player4.hand[i].getSuit());
         playerCardsArr[player - 1, i]->Image = System::Drawing::Image::FromFile(cardText);
       }
	  break;
	}
  //Form1::Refresh();
}

void WinnerCardGame::Form1::gameOver(int winner)
{
	switch (winner){
	case 1:
		String^ cardText;
		cardText = String::Format("cards\\wofw{0}.gif", winPosition++);
		if(winPosition == 1){
 		  whoWon = 1;
		  wins++;
		  winsRow++;
		  if(winsRow > winsRowMax)
			winsRowMax = winsRow;
		}
        p1win->Image = System::Drawing::Image::FromFile(cardText);
		p1win->Visible = true;
		p1win->BringToFront();
		theTable.numberOfPasses--;
		theTable.player1.pOut = 1;
		break;
	case 2:

		cardText = String::Format("cards\\wofw{0}.gif", winPosition++);
        p2win->Image = System::Drawing::Image::FromFile(cardText);
		if(winPosition == 1){
			whoWon = 2;
            winsRow = 0;
	    }
		p2win->Visible = true;
		p2win->BringToFront();
		theTable.numberOfPasses--;
		theTable.player2.pOut = 1;
		break;
	case 3:
		cardText = String::Format("cards\\wofw{0}.gif", winPosition++);
		if(winPosition == 1){
			whoWon = 3;
		    winsRow = 0;
		}
        p3win->Image = System::Drawing::Image::FromFile(cardText);
		p3win->Visible = true;
		p3win->BringToFront();
		theTable.numberOfPasses--;
		theTable.player3.pOut = 1;
		break;
	case 4:

		cardText = String::Format("cards\\wofw{0}.gif", winPosition++);
		if(winPosition == 1){
			whoWon = 4;
		    winsRow = 0;
	    }
        p4win->Image = System::Drawing::Image::FromFile(cardText);
		p4win->Visible = true;
		p4win->BringToFront();
		theTable.numberOfPasses--;
		theTable.player4.pOut = 1;
		break;
	default:
		break;
	}
	winPosition%=4;
	if(theTable.player1.pOut + theTable.player2.pOut + theTable.player3.pOut + theTable.player4.pOut == 3)
	{//brings up the loser card
	  gameEnded = true;
	  endGameUserSelect = true;
	  String^ cardText;
      if(!theTable.player1.pOut)
	  {
	    whoLost = 1;
		loses++;
		cardText = String::Format("cards\\wofw{0}.gif", winPosition++);
        p1win->Image = System::Drawing::Image::FromFile(cardText);
		p1win->Visible = true;
		p1win->BringToFront();
		//theTable.currentPlayer = &theTable.player1;
		theTable.player1.pOut = 1;//this is so i know the game played through on the deal button press (=4)
	  }
      else if(!theTable.player2.pOut)
	  {
        whoLost = 2;
		cardText = String::Format("cards\\wofw{0}.gif", winPosition++);
        p2win->Image = System::Drawing::Image::FromFile(cardText);
		p2win->Visible = true;
		//theTable.currentPlayer = &theTable.player2;
		p2win->BringToFront();
		theTable.player2.pOut = 1;//this is so i know the game played through on the deal button press (=4)
	  }
      else if(!theTable.player3.pOut)
	  {
		whoLost = 3;
		cardText = String::Format("cards\\wofw{0}.gif", winPosition++);
        p3win->Image = System::Drawing::Image::FromFile(cardText);
		p3win->Visible = true;
		//theTable.currentPlayer = &theTable.player3;
		p3win->BringToFront();
		theTable.player3.pOut = 1;//this is so i know the game played through on the deal button press (=4)
	  }
      else if(!theTable.player4.pOut)
	  {
		whoLost = 4;
		cardText = String::Format("cards\\wofw{0}.gif", winPosition++);
        p4win->Image = System::Drawing::Image::FromFile(cardText);
		p4win->Visible = true;
		//theTable.currentPlayer = &theTable.player4;
		p4win->BringToFront();
		theTable.player4.pOut = 1;//this is so i know the game played through on the deal button press (=4)
	  }
	}
    BOOL bTest=FALSE;
    DWORD dwNumWritten;
	DWORD dwBuffer[4];
 	HANDLE hFile;
    hFile=CreateFile(L"settings1.dat",GENERIC_WRITE, 0, NULL, 
	                CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
	dwBuffer[0] = (DWORD)winsRowMax;//((char)winsRowMax + 'a');
    dwBuffer[1] = (DWORD)levelDiff;//((char)levelDiff + 'a');
	dwBuffer[2] = (DWORD)loses;//((char)loses) + 'a';
	dwBuffer[3] = (DWORD)wins;//((char)wins) + 'a';
	bTest = WriteFile(hFile,dwBuffer,sizeof(DWORD)*4,&dwNumWritten, NULL);
    bTest= CloseHandle(hFile);
}

void WinnerCardGame::Form1::resetCards()
{if(dealPressed){
  array<Button^, 1> ^playerCardsArr = gcnew array<Button^, 1>
        {button1, button2, button3, button4, button5, button6, button7, button8,
    	  button9, button10, button11, button12};
  for(int i = 0; i <13; i++)
  {
	  playerCardsArr[i]->Location = System::Drawing::Point(playerCardsArr[i]->Location.X, 400);
  }
}
}

void WinnerCardGame::Form1::resetPlayedCards()
{
  //Sleep(150);
	array<Button^, 1> ^playArr = gcnew array<Button^, 1>
	 {play1a, play1b, play1c, play1d, play1e, play1f, play1g, play1h, play1i, play1j, play1k, play1l, play1m,
	  play2a, play2b, play2c, play2d, play2e, play2f, play2g, play2h, play2i, play2j, play2k, play2l, play2m,
	  play3a, play3b, play3c, play3d, play3e, play3f, play3g, play3h, play3i, play3j, play3k, play3l, play3m,
	  play4a, play4b, play4c, play4d, play4e, play4f, play4g, play4h, play4i, play4j, play4k, play4l, play4m};
  for(int i = 0; i < 52; i++)
  {
	  playArr[i]->Hide();
  }
  p1noplay->Visible = false;
  p2noplay->Visible = false;
  p3noplay->Visible = false;
  p4noplay->Visible = false;

 // Form1::Refresh();
}

void WinnerCardGame::Form1::clearPlayer(int p)
{
	array<Button^, 1> ^play1Arr = gcnew array<Button^, 1>
	{play1a, play1b, play1c, play1d, play1e, play1f, play1g, play1h, play1i, play1j, play1k, play1l, play1m};
	array<Button^, 1> ^play2Arr = gcnew array<Button^, 1>
	{play2a, play2b, play2c, play2d, play2e, play2f, play2g, play2h, play2i, play2j, play2k, play2l, play2m};
	array<Button^, 1> ^play3Arr = gcnew array<Button^, 1>
	{play3a, play3b, play3c, play3d, play3e, play3f, play3g, play3h, play3i, play3j, play3k, play3l, play3m};
	array<Button^, 1> ^play4Arr = gcnew array<Button^, 1>
	{play4a, play4b, play4c, play4d, play4e, play4f, play4g, play4h, play4i, play4j, play4k, play4l, play4m};
  for(int i = 0; i < 13; i++)//added pxwin, so now 14 loop
  {
	  if(p == 1)
	   play1Arr[i]->Hide();
	  if(p == 2)
	   play2Arr[i]->Hide();
	  if(p == 3)
	   play3Arr[i]->Hide();
	  if(p == 4)
	   play4Arr[i]->Hide();
  }
  if(p==1)
  p1noplay->Visible = false;
  if(p==2)
  p2noplay->Visible = false;
  if(p==3)
  p3noplay->Visible = false;
  if(p==4)
  p4noplay->Visible = false;
 // Form1::Refresh();
}

void WinnerCardGame::Form1::setUpPlay(int player)
{//make sure you hide the further cards
	int numCards = 0;
	String^ cardImage;
	array<Button^, 2> ^playArr = gcnew array<Button^, 2>
	{{play1a, play1b, play1c, play1d, play1e, play1f, play1g, play1h, play1i, play1j, play1k, play1l, play1m},
	{play2a, play2b, play2c, play2d, play2e, play2f, play2g, play2h, play2i, play2j, play2k, play2l, play2m},
	{play3a, play3b, play3c, play3d, play3e, play3f, play3g, play3h, play3i, play3j, play3k, play3l, play3m},
	{play4a, play4b, play4c, play4d, play4e, play4f, play4g, play4h, play4i, play4j, play4k, play4l, play4m}
     };

	while(theTable.currentPlay[numCards].valid() && numCards < 13){
        playArr[player-1, numCards]->Show();
		cardImage = String::Format("cards\\{0}of{1}.gif", theTable.currentPlay[numCards].getValue(),			                                              
                                   theTable.currentPlay[numCards].getSuit());
        playArr[player-1, numCards]->Image = System::Drawing::Image::FromFile(cardImage);
		playArr[player-1, numCards]->BringToFront();
		numCards++;
	}
}

void WinnerCardGame::Form1::moveFirstGrader() {


}
void WinnerCardGame::Form1::removeCard(int player)
{
	int loop = 0;
		array<Button^, 2> ^playerCardsArr = gcnew array<Button^, 2>
	         {{button1, button2, button3, button4, button5, button6, button7, button8,
			   button9, button10, button11, button12},
			  {c1a, c1b, c1c, c1d, c1e, c1f, c1g, c1h, c1i, c1j, c1k, c1l},
	          {c2a, c2b, c2c, c2d, c2e, c2f, c2g, c2h, c2i, c2j, c2k, c2l, c2m},
	          {c3a, c3b, c3c, c3d, c3e, c3f, c3g, c3h, c3i, c3j, c3k, c3l, c3m}};
		switch (player)
		{
		case 1:
			loop = theTable.player1.getCardCount();
			break;
		case 2:
			loop = theTable.player2.getCardCount();
			break;
		case 3:
			loop = theTable.player3.getCardCount();
			break;
		case 4:
			loop = theTable.player4.getCardCount();
			break;
		default:
			break;
		}
		for (int i = 12; i >= loop; i--)
		{
		  playerCardsArr[player-1, i]->Hide();
		}
    //Form1::Refresh();
}



void Form1::popUp(int who)//1 is rules, 2 is about
{
	if(who == 1){
	MessageBox::Show("Winner Card Game\nCopyright 2006 by Scott Burdick\nVersion 1.02\nComments? Questions?\nadmin@smalltimesw.com\nhttp:\\\\www.smalltimesw.com",
		                  "About Winner", System::Windows::Forms::MessageBoxButtons::OK, 
						  System::Windows::Forms::MessageBoxIcon::Information, 
						  System::Windows::Forms::MessageBoxDefaultButton::Button1);
	}
	else if(who == 2){
		//printf("feature removed\n");
	}
	else{//statistics was pressed (3)
		if(!wins)
			wins = 0;
		if(!winsRow)
			winsRow = 0;
		if(!winsRowMax)
			winsRowMax = 0;
		if(!loses)
			loses = 0;
		String ^output;
		output = String::Format("Wins:  {0}\nConsecutive wins:  {1}\nMost consecutive Wins:  {2}\nLoses:  {3}\n\nReset Stats?",
			wins, winsRow, winsRowMax, loses);
		System::Windows::Forms::DialogResult ok;
		ok = MessageBox::Show(output, "Statistics", System::Windows::Forms::MessageBoxButtons::YesNoCancel, System::Windows::Forms::MessageBoxIcon::None, System::Windows::Forms::MessageBoxDefaultButton::Button2, (System::Windows::Forms::MessageBoxOptions)0, false);
		//ok = MessageBox::Show(output, "Statistics", System::Windows::Forms::MessageBoxButtons::YesNoCancel, System::Windows::Forms::MessageBoxIcon::None, System::Windows::Forms::MessageBoxDefaultButton::Button2, NULL, false);
		if(ok == System::Windows::Forms::DialogResult::Yes)
		{
			BOOL bTest=FALSE;
			DWORD dwNumWritten;
	        DWORD dwBuffer[4];
 	        HANDLE hFile;
			wins = 0;
			winsRow = 0;
			winsRowMax = 0;
			loses = 0;
  	        hFile=CreateFile(L"settings1.dat",GENERIC_WRITE, 0, NULL, 
            CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
	        dwBuffer[0] = (DWORD)0;//'a';
            dwBuffer[1] = (DWORD)levelDiff;//'a';
			dwBuffer[2] = (DWORD)0;//'a';
			dwBuffer[3] = (DWORD)0;//'a';
			bTest = WriteFile(hFile,dwBuffer,sizeof(DWORD)*4,&dwNumWritten, NULL);
  	    }
	}
}

void WinnerCardGame::Form1::swapCards()
{
//	endGameUserSelect = false;//this will now be handled elsewhere

  if(whoLost)
   {//the game is over, set up swap space
	passCardSelected = true;
	String ^cardText;
	String ^loser;
	String ^winner;
    //button15->Enabled = false;
	ok->Visible = true;
	ok->Enabled = true;
	button15->Enabled = true;
	int cardValueToPass[1];
	switch (whoWon){
	    case 1:
	 	  p1Pass->Visible = true;
		  String^ cardText;
		  cardText = String::Format("cards\\b1fv.gif");
		  winner = String::Format("you.\nPlease choose a card to pass back");
          p1Pass->Image = System::Drawing::Image::FromFile(cardText);
		  endGameUserSelect = true;
		  ok->Enabled = false;
		  button15->Enabled = false;
		  passCardSelected = false;
		  break;
	    case 2://for now, the cpu will pass his lowest card
		  p2Pass->Visible = true;
		  theTable.buildMatrix(&theTable.player2);
		  for (int i = 0; i < 12; i++)
		  {
			  cardValueToPass[0] = theTable.player2.hand[i].getValue();
			  if(theTable.player2.shouldPlay(SINGLE, cardValueToPass))
			  {
		        winnerCard = &theTable.player2.hand[i];
				break;
			  }
			  if(i == 11)
				  winnerCard = &theTable.player2.hand[0];
		  }
		  winner = String::Format("Player 2");
          cardText = String::Format("cards\\{0}of{1}.gif", winnerCard->getValue(),
			                       winnerCard->getSuit());
          p2Pass->Image = System::Drawing::Image::FromFile(cardText);
		  break;
	    case 3:
		  p3Pass->Visible = true;
		  theTable.buildMatrix(&theTable.player3);
		  for (int i = 0; i < 12; i++)
		  {
			  cardValueToPass[0] = theTable.player3.hand[i].getValue();
			  if(theTable.player3.shouldPlay(SINGLE, cardValueToPass))
			  {
		        winnerCard = &theTable.player3.hand[i];
				break;
			  }
			  if(i == 11)
				  winnerCard = &theTable.player3.hand[0];
		  }
		  winner = String::Format("Player 3");
          cardText = String::Format("cards\\{0}of{1}.gif", winnerCard->getValue(),
			                       winnerCard->getSuit());
          p3Pass->Image = System::Drawing::Image::FromFile(cardText);
		  break;
	    case 4:
		  p4Pass->Visible = true;
		  theTable.buildMatrix(&theTable.player4);
		  for (int i = 0; i < 12; i++)
		  {
			  cardValueToPass[0] = theTable.player4.hand[i].getValue();
			  if(theTable.player4.shouldPlay(SINGLE, cardValueToPass))
			  {
		        winnerCard = &theTable.player4.hand[i];
				break;
			  }
			  if(i == 11)
				  winnerCard = &theTable.player4.hand[0];
		  }
		  winner = String::Format("Player 4");
          cardText = String::Format("cards\\{0}of{1}.gif", winnerCard->getValue(),
			                       winnerCard->getSuit());
          p4Pass->Image = System::Drawing::Image::FromFile(cardText);
		  break;
	    default:
		  break;
     }
	switch (whoLost){
		case 1:
		  p1Pass->Visible = true;
		  theTable.currentPlayer = &theTable.player1;
		  loserCard = &theTable.player1.hand[12];
		  loser = String::Format("You pass your ");
          cardText = String::Format("cards\\{0}of{1}.gif", theTable.player1.hand[12].getValue(),
			                       theTable.player1.hand[12].getSuit());
          p1Pass->Image = System::Drawing::Image::FromFile(cardText);
          break;
		case 2:
		  p2Pass->Visible = true;
		  theTable.currentPlayer = &theTable.player2;
		  loser = String::Format("Player 2 passes their ");
		  loserCard = &theTable.player2.hand[12];
          cardText = String::Format("cards\\{0}of{1}.gif", theTable.player2.hand[12].getValue(),
			                       theTable.player2.hand[12].getSuit());
          p2Pass->Image = System::Drawing::Image::FromFile(cardText);
		  break;
		case 3:
		  p3Pass->Visible = true;
		  theTable.currentPlayer = &theTable.player3;
		  loser = String::Format("Player 3 passes their ");
		  loserCard = &theTable.player3.hand[12];
          cardText = String::Format("cards\\{0}of{1}.gif", theTable.player3.hand[12].getValue(),
			                       theTable.player3.hand[12].getSuit());
          p3Pass->Image = System::Drawing::Image::FromFile(cardText);
		  break;
		case 4:
		  theTable.currentPlayer = &theTable.player4;
		  p4Pass->Visible = true;
		  loser = String::Format("Player 4 passes their ");
		  loserCard = &theTable.player4.hand[12];
          cardText = String::Format("cards\\{0}of{1}.gif", theTable.player4.hand[12].getValue(),
			                       theTable.player4.hand[12].getSuit());
          p4Pass->Image = System::Drawing::Image::FromFile(cardText);
		  break;
		default:
		  break;
	}

	String ^out;
	out = String::Format("{0} highest card to {1}", loser, winner);
	msgBox->Text = out;
	msgBox->Visible = true;
   }
  //whoWon = 0;//removed to fix bug allowing user to not pass card when lost.  These variables dont seem to be used anywhere as 0
  whoLost = 0;
}

void WinnerCardGame::Form1::userMustSelect(int cardNum)
{
	if(dealPressed)
	{
		if(whoWon == 1)
		{//bug found in build 1.01 (thanks James!)
		passCardSelected = true;
		String^ cardText;
		winnerCard = &theTable.player1.hand[cardNum];
        cardText = String::Format("cards\\{0}of{1}.gif", theTable.player1.hand[cardNum].getValue(),
			                       theTable.player1.hand[cardNum].getSuit());
        p1Pass->Image = System::Drawing::Image::FromFile(cardText);
		ok->Enabled = true;
		button15->Enabled = true;
		}
	}
	
}

void Form1::finishSwap(){
	if(winnerCard && loserCard){
	   loserCard->swap(winnerCard);

      }
		theTable.player1.order(13, theTable.player1.hand);
		theTable.player2.order(13, theTable.player2.hand);
		theTable.player3.order(13, theTable.player3.hand);
		theTable.player4.order(13, theTable.player4.hand);
		Form1::setCards(1);
		
	if(theTable.currentPlayer->getPlayerID() > 1)//if the computer starts, let it play now (after ok or pass is pressed)
		computerTurn(theTable.currentPlayer->getPlayerID(), 1);
}

void Form1::fileIO()
{
	lastClick = 0;
        	BOOL bTest=FALSE;
			DWORD dwNumWritten;
	        DWORD dwBuffer[5];//!!char
	        DWORD dwNumRead;
 	        HANDLE hFile;
	        hFile = CreateFile(L"settings1.dat", GENERIC_READ, FILE_SHARE_READ,
                               NULL, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
            bTest= ReadFile(hFile, dwBuffer, sizeof(DWORD)*5, &dwNumRead,NULL);

			if(!bTest)
             {
  	           hFile=CreateFile(L"settings1.dat",GENERIC_WRITE, 0, NULL, 
				               CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
	           //dwBuffer[0] = 'a';
               //dwBuffer[1] = 'a';
			   //dwBuffer[2] = 'a';
			   //dwBuffer[3] = 'a';
			   //bTest = WriteFile(hFile,dwBuffer,sizeof(char)*4,&dwNumWritten, NULL);
			   dwBuffer[0] = (DWORD)0;
               dwBuffer[1] = (DWORD)0;
			   dwBuffer[2] = (DWORD)0;
			   dwBuffer[3] = (DWORD)0;
               dwBuffer[4] = (DWORD)0;
			   bTest = WriteFile(hFile,dwBuffer,sizeof(DWORD)*5,&dwNumWritten, NULL);
			}
			if(dwNumRead == 0){
			   dwBuffer[0] = (DWORD)0;//'a'
               dwBuffer[1] = (DWORD)0;//'a'
			   dwBuffer[2] = (DWORD)0;//'a'
			   dwBuffer[3] = (DWORD)0;//'a'
               dwBuffer[4] = (DWORD)0;//'a'
			}
            bTest= CloseHandle(hFile);
			if(0 > dwBuffer[0] || dwBuffer[0] > 32000)
				dwBuffer[0] = 0;
			if(0 > dwBuffer[1] || dwBuffer[1] > 32000)
				dwBuffer[1] = 0;
			if(0 > dwBuffer[2] || dwBuffer[2] > 32000)
				dwBuffer[2] = 0;
			if(0 > dwBuffer[3] || dwBuffer[3] > 32000)
				dwBuffer[3] = 0;
			if(dwBuffer[4] && 0 > dwBuffer[4] || dwBuffer[4] > 32000)
				dwBuffer[4] = 0;
			winsRowMax = (int)(dwBuffer[0]);//-'a');
			loses = (int)(dwBuffer[2]);// - 'a');
			wins = (int)(dwBuffer[3]);// - 'a');
		
            switch((int)(dwBuffer[4]))//- 'a'))
            {
                case 0:
                case 2:
                    fastToolStripMenuItem->Checked = false;
			        moderateToolStripMenuItem->Checked = true;
			        slowToolStripMenuItem->Checked = false;
			        SLEEP_SPEED = 475;
                    break;
                case 3:
                    fastToolStripMenuItem->Checked = true;
			        moderateToolStripMenuItem->Checked = false;
			        slowToolStripMenuItem->Checked = false;
			        SLEEP_SPEED = 100;
                    break;
                default:
                    fastToolStripMenuItem->Checked = false;
			        moderateToolStripMenuItem->Checked = false;
			        slowToolStripMenuItem->Checked = true;
			        SLEEP_SPEED = 750;
                    break;
            }
            switch((int)(dwBuffer[1]))//- 'a'))
             {
              case 0:
              case 2:
	            easyToolStripMenuItem->Checked = false;
	            difficultToolStripMenuItem->Checked = false;
	            mediumToolStripMenuItem->Checked = true;
                extremeToolStripMenuItem->Checked = false;
                break;
              case 3:
	            easyToolStripMenuItem->Checked = false;
	            difficultToolStripMenuItem->Checked = true;
	            mediumToolStripMenuItem->Checked = false;
                extremeToolStripMenuItem->Checked = false;
	            break;
              case 4:
	            easyToolStripMenuItem->Checked = false;
	            difficultToolStripMenuItem->Checked = false;
	            mediumToolStripMenuItem->Checked = false;
                extremeToolStripMenuItem->Checked = true;
	            break;
              default:
                easyToolStripMenuItem->Checked = true;
	            difficultToolStripMenuItem->Checked = false;
	            mediumToolStripMenuItem->Checked = false;
	            break;
             }

            //call this last.  Just to lazy, so put extra functionality in it, it writes all vals back to the file.
			passDifficulty((int)(dwBuffer[1]));//- 'a'));
}
void Form1::passDifficulty(int level)
{
    if (level == 99) {
        level = levelDiff;
    }
            BOOL bTest=FALSE;
			DWORD dwNumWritten;
	        DWORD dwBuffer[5];
			DWORD dwBuffer2[5];
	        DWORD dwNumRead;
 	        HANDLE hFile;
	        hFile = CreateFile(L"settings1.dat", GENERIC_READ, FILE_SHARE_READ,
                               NULL, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
           bTest= ReadFile(hFile, dwBuffer2, sizeof(DWORD)*5, &dwNumRead,NULL);
		   CloseHandle(hFile);
            //if(!bTest)
             //{

  	           hFile=CreateFile(L"settings1.dat",GENERIC_WRITE, 0, NULL, 
				               CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
	           dwBuffer[0] = (DWORD)winsRowMax;//(char)winsRowMax + 'a';
               dwBuffer[1] = (DWORD)level;//((char)level+'a');
			   dwBuffer[2] = (DWORD)loses;//((char)loses) + 'a';
			   dwBuffer[3] = (DWORD)wins;//((char)wins) + 'a';
               if (SLEEP_SPEED == 100) {
                   dwBuffer[4] = (DWORD)3;
               }
               else if (SLEEP_SPEED == 750) {
                   dwBuffer[4] = (DWORD)1;
               }
               else {
                   dwBuffer[4] = (DWORD)2;
               }
			   bTest = WriteFile(hFile,dwBuffer,sizeof(DWORD)*5,&dwNumWritten, NULL);
			 //}
			//else{
			//String ^ value = System::String::Format("{0}",level);
			//dwBuffer[0] = ((char)winsRowMax) + 'a';
			//dwBuffer[1] = ((char)level) + 'a';
			//dwBuffer[2] = ((char)loses) + 'a';
			//dwBuffer[3] = ((char)wins) + 'a';
  	          // hFile=CreateFile(L"settings.dat",GENERIC_WRITE, 0, NULL, 
				//               CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
			//bTest = WriteFile(hFile,dwBuffer,sizeof(char)*4,&dwNumWritten, NULL);
			//}
            bTest= CloseHandle(hFile);
			levelDiff = level;
            theTable.setDifficulty(level);
}