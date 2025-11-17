#include <iostream>
#include <conio>

struct fark {
    double depbud;
    double buda, budb, budc, budd, bude;
};

int main() {
    clrscr();
    fark stud[20];
    double budget;
    double temp1, temp2, temp3,temp4,temp5,tempbud;
    double itemCost[] = {25, 15, 20, 25, 15};

    cout << "Give your budget: ";
    cin >> budget;

    // Budget calculation
    stud[1].depbud = budget * 0.20;
    stud[2].depbud = budget * 0.10;
    stud[3].depbud = budget * 0.15;
    stud[4].depbud = budget * 0.15;
    stud[5].depbud = budget * 0.10;
    stud[6].depbud = budget * 0.10;
    stud[7].depbud = budget * 0.10;
    stud[8].depbud = budget * 0.10;

    for (int x = 1; x <= 8; x++) {
        stud[x].buda = stud[x].depbud * 0.25;
        stud[x].budb = stud[x].depbud * 0.15;
        stud[x].budc = stud[x].depbud * 0.20;
        stud[x].budd = stud[x].depbud * 0.25;
        stud[x].bude = stud[x].depbud * 0.15;
    }

    char menu;
    int gd = 0;
    int sd = 0;

    while (gd == 0) {
	clrscr();
	cout << "[1] View Budgets\n[2] Deduct\n[3] Exit\nChoose: ";
	cin >> menu;

	switch (menu)
	{
	    case '1':
		{
		int x;
		sd = 0;
		while (sd == 0) {
		clrscr();
		cout << "Which college department budget would you like to view?\n";
		cout << "[0] View all\n[1] Admin\n[2] CW\n[3] CSM\n[4] COE\n[5] CLA\n[6] CF\n[7] CFE\n[8] CCJE\n[9] Exit\n";
		cin >> x;

		if (x == 0) {
		clrscr();
		gotoxy(3, 2);
		cout << "Department Overall budget Item A item B item C item D item E\n";
		gotoxy(3, 5);
		cout << "Admin: " << stud[1].depbud << " " << stud[1].buda << " " << stud[1].budb << " " << stud[1].budc << " " << stud[1].budd << " " << stud[1].bude << endl;
		gotoxy(3, 7);
		cout << "CW: " << stud[2].depbud << " " << stud[2].buda << " " << stud[2].budb << " " << stud[2].budc << " " << stud[2].budd << " " << stud[2].bude << endl;
		gotoxy(3, 9);
		cout << "CSM: " << stud[3].depbud << " " << stud[3].buda << " " << stud[3].budb << " " << stud[3].budc << " " << stud[3].budd << " " << stud[3].bude << endl;
		gotoxy(3, 11);
		cout << "COE: " << stud[4].depbud << " " << stud[4].buda << " " << stud[4].budb << " " << stud[4].budc << " " << stud[4].budd << " " << stud[4].bude << endl;
		gotoxy(3, 13);
		cout << "CLA: " << stud[5].depbud << " " << stud[5].buda << " " << stud[5].budb << " " << stud[5].budc << " " << stud[5].budd << " " << stud[5].bude << endl;
		gotoxy(3, 15);
		cout << "CF: " << stud[6].depbud << " " << stud[6].buda << " " << stud[6].budb << " " << stud[6].budc << " " << stud[6].budd << " " << stud[6].bude << endl;
		gotoxy(3, 17);
		cout << "CFE: " << stud[7].depbud << " " << stud[7].buda << " " << stud[7].budb << " " << stud[7].budc << " " << stud[7].budd << " " << stud[7].bude << endl;
		gotoxy(3, 19);
		cout << "CJJE: " << stud[8].depbud << " " << stud[8].buda << " " << stud[8].budb << " " << stud[8].budc << " " << stud[8].budd << " " << stud[8].bude << endl;

		cout << "\n\nPress any key to continue";
		getch();
		clrscr();
		break;
		}
		if (x == 9) {
		sd = 1;
		break;
		}
		clrscr();
		if (x >= 1 && x <= 8) {
		gotoxy(3, 4); cout << "Total budget: " << stud[x].depbud << endl;
		gotoxy(3, 6); cout << "Budget for item a: " << stud[x].buda << endl;
		gotoxy(3, 7); cout << "Budget for item b: " << stud[x].budb << endl;
		gotoxy(3, 8); cout << "Budget for item c: " << stud[x].budc << endl;
		gotoxy(3, 9); cout << "Budget for item d: " << stud[x].budd << endl;
		gotoxy(3, 10); cout << "Budget for item e: " << stud[x].bude << endl;
		gotoxy(4, 13);
			    cout << "Press any button to continue";
			    getch();
			} else {
			    cout << "Not a choice\Press any button to return";
			    getch();
			}
		    }
		    break;
		}

		case '2': {
		    sd = 0;
		    int deptChoice;
		    int itemChoice;
		    while (sd == 0) {
			cout << "\nWhich department to deduct from? \n[1] Admin\n[2] CW\n[3] CSM\n[4] COE\n[5] CLA\n[6] CF\n[7] CFE\n[8] CCJE\n[9] Exit\n: ";
			cin >> deptChoice;
			if (deptChoice==9)
			{
			    break;
			}
			if (deptChoice < 1 || deptChoice > 8) {
			    cout << "Not a choice";
			    getch();
			    clrscr();
			} else {
			    sd = 1;
			}
		    }

		    while (sd == 1) {
			cout << "\nDeduct which item:\n";
			cout << "[1] Item A  " << endl;
			cout << "[2] Item B  " << endl;
			cout << "[3] Item C  " << endl;
			cout << "[4] Item D  " << endl;
			cout << "[5] Item E  " << endl;
			cout << "Deduct which item?: ";
			cin >> itemChoice;

			if (itemChoice < 1 || itemChoice > 5) {
			    cout << "Invalid item";
			    getch();
			    clrscr();
			} else {
			    sd = 2;
			}
		    }

		    if (sd == 2) {
	double QOP;
	cout << "Deduct amount: ";
	cin >> QOP;

	double totalCost = QOP;
	int purchaseDone = 0;
	int gofo = 0;

	// Check if enough funds in selected sub-budget
	switch (itemChoice) {
	    case 1: if (QOP > stud[deptChoice].buda) gofo = 1; break;
	    case 2: if (QOP > stud[deptChoice].budb) gofo = 1; break;
	    case 3: if (QOP > stud[deptChoice].budc) gofo = 1; break;
	    case 4: if (QOP > stud[deptChoice].budd) gofo = 1; break;
	    case 5: if (QOP > stud[deptChoice].bude) gofo = 1; break;
	}

	if (gofo == 0) {
	    // Enough funds, proceed to deduct
	    switch (itemChoice) {
		case 1: stud[deptChoice].buda -= totalCost; break;
		case 2: stud[deptChoice].budb -= totalCost; break;
		case 3: stud[deptChoice].budc -= totalCost; break;
		case 4: stud[deptChoice].budd -= totalCost; break;
		case 5: stud[deptChoice].bude -= totalCost; break;
	    }
	    stud[deptChoice].depbud -= totalCost;
	    purchaseDone = 1;
	    cout << "\nDone\n";
	} else {
	    cout << "\nNot enough funds.\n";
	    cout << "Transfer funds?\n[1]Yes \n[2]No\n ";
	    char fallback;
	    cin >> fallback;
	    temp5 =  stud[deptChoice].bude;
		    temp4 =  stud[deptChoice].budd;
		    temp1 =  stud[deptChoice].buda;
		    temp2 =  stud[deptChoice].budb;
		    temp3 =  stud[deptChoice].budc;
		    tempbud= stud[deptChoice].depbud;



	    if (fallback == '1') {
		double remainingCost = totalCost;
		switch(itemChoice)
		     {
                case 1:
                     RemainingCost=RemainingCost-stud[deptChoice].buda
                    stud[deptChoice].buda=0;
                    break;
                case 2:
                    RemainingCost=RemainingCost-stud[deptChoice].budb
                    stud[deptChoice].budb=0;
                    break;
                case 3:
                    RemainingCost=RemainingCost-stud[deptChoice].budc
                    stud[deptChoice].budc=0;
                    break;
                case 4:
                    RemainingCost=RemainingCost-stud[deptChoice].budd
                    stud[deptChoice].budd=0;
                    break;
                case 5:
                    RemainingCost=RemainingCost-stud[deptChoice].bude
                    stud[deptChoice].bude=0;
                    break;
		     }


		while (remainingCost > 0) {
			clrscr();
		    cout << "\nOverbudget: " << remainingCost << endl;
		    cout << "Choose a budget to deduct from:\n";
		    cout << "[1] buda (" << stud[deptChoice].buda << ")\n";
		    cout << "[2] budb (" << stud[deptChoice].budb << ")\n";
		    cout << "[3] budc (" << stud[deptChoice].budc << ")\n";
		    cout << "[4] budd (" << stud[deptChoice].budd << ")\n";
		    cout << "[5] bude (" << stud[deptChoice].bude << ")\n";
		    cout << "[6] Exit\n";
		    cout << "Take where?: ";
		    int altItem;
		    cin >> altItem;

		    double* budPtr = NULL;


		    switch (altItem) {
			case 1:
			    budPtr = &stud[deptChoice].buda;
			    break;
			case 2:
			    budPtr = &stud[deptChoice].budb;
			    break;
			case 3:
			    budPtr = &stud[deptChoice].budc;
			    break;
			case 4:
			    budPtr = &stud[deptChoice].budd;
			    break;
			case 5:
			    budPtr = &stud[deptChoice].bude;
			    break;
			case 6:
			    cout << "\nCanceled.\n";
			    stud[deptChoice].buda=temp1;
			    stud[deptChoice].budb=temp2;
			    stud[deptChoice].budc=temp3;
			    stud[deptChoice].budd=temp4;
			    stud[deptChoice].bude=temp5;
			    stud[deptChoice].depbud=tempbud;

			    remainingCost = 0;
			    break;
			default:
			    cout << "Not an option. Again.\n";
		    }

		    if (budPtr != NULL && remainingCost > 0) {
			if (*budPtr >= remainingCost) {
			    *budPtr -= remainingCost;
			    stud[deptChoice].depbud -= remainingCost;
			    remainingCost = 0;
			    cout << "\nPurchase completed successfully.\n";
			} else {
			    cout << "Insufficient funds. Taking other funds.\n";
			    remainingCost -= *budPtr;
			    stud[deptChoice].depbud -= *budPtr;
			    *budPtr = 0;
			}
		    }
		}
	    } else {
		cout << "\nCanceled.\n";
	    }
	}
	}
	//results sceen B

		    clrscr();
		    gotoxy(3, 2); cout << "Department   Overall budget   Item A item B item C item D item E\n";
		    gotoxy(3, 5); cout << "Admin: " << stud[1].depbud << " " << stud[1].buda << " " << stud[1].budb << " " << stud[1].budc << " " << stud[1].budd << " " << stud[1].bude << endl;
		    gotoxy(3, 7); cout << "CW: " << stud[2].depbud << " " << stud[2].buda << " " << stud[2].budb << " " << stud[2].budc << " " << stud[2].budd << " " << stud[2].bude << endl;
		    gotoxy(3, 9); cout << "CSM: " << stud[3].depbud << " " << stud[3].buda << " " << stud[3].budb << " " << stud[3].budc << " " << stud[3].budd << " " << stud[3].bude << endl;
		    gotoxy(3, 11); cout << "COE: " << stud[4].depbud << " " << stud[4].buda << " " << stud[4].budb << " " << stud[4].budc << " " << stud[4].budd << " " << stud[4].bude << endl;
		    gotoxy(3, 13); cout << "CLA: " << stud[5].depbud << " " << stud[5].buda << " " << stud[5].budb << " " << stud[5].budc << " " << stud[5].budd << " " << stud[5].bude << endl;
		    gotoxy(3, 15); cout << "CF: " << stud[6].depbud << " " << stud[6].buda << " " << stud[6].budb << " " << stud[6].budc << " " << stud[6].budd << " " << stud[6].bude << endl;
		    gotoxy(3, 17); cout << "CFE: " << stud[7].depbud << " " << stud[7].buda << " " << stud[7].budb << " " << stud[7].budc << " " << stud[7].budd << " " << stud[7].bude << endl;
		    gotoxy(3, 19); cout << "CJJE: " << stud[8].depbud << " " << stud[8].buda << " " << stud[8].budb << " " << stud[8].budc << " " << stud[8].budd << " " << stud[8].bude << endl;


		    cout << "\n\nPress any key to continue";
		    getch();
		    clrscr();
		}
		break;

		case '3':
		cout << "BYE BYE";
		getch();
		gd = 1;
		return 0;

	    }


	}
    }



