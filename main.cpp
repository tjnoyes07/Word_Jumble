#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
	cout << "Let's Play Word Jumble!\n"
		<< "\nEnter 'hint' for a hint\n"
		<< "Enter 'exit' to give up.\n\n";

	vector<string>words = {"Cherry", "Berry", "Terry"};

	// seed the random number generator using system clock
	srand(time(nullptr));

	char playAgain = 'y';

	while (tolower(playAgain) == 'y')
	{
		// pick a random word from the list
		int index = rand() % words.size();
		string word = words[index];

		string jumbledWord = word;
		int length = word.size();
		for (int i = 0; i < length; i++)
		{
			int j = rand() % length;
			swap(jumbledWord[i], jumbledWord[j]);
		}

		// show jumbled word in uppercase to user
		cout << "\nThe jumble is...";
		
		for (char c : jumbledWord)
		{
			cout << static_cast<char>(toupper(c));
		}
		
		int hintCount = 0;
		string guess;

		while (true)
		{
			cout << "Your guess: ";
			cin >> guess;
			cin.ignore(100, '\n');

			if (guess == word)
			{
				cout << "Congrats! You guessed it using "
					<< hintCount << "hint(s).\n\n";
				break;
			}
			else if (guess == "hint")
			{
				hintCount++;
				cout << "Hint: ";
				for (int i = 0; i < word.length(); i++)
				{
					if (i < hintCount)
					{
						// reveal letters if there are still hints
						cout << static_cast<char>(toupper(word[i])) << ' ';
					}
					else
					{
						cout << "_ ";
					}
				}
			}
			
			else if (guess == "exit")
			{
				cout << "You gave up!!! The word was: " << word << "\n\n";
				break;
			}
			else 
			{
				cout << "Nope. Try again!!!!\n\n";
			}
		}

		// ask if they want to play another round
		cout << "Do you want to play again? (y/N): ";
		cin >> playAgain;
		cin.ignore(1000, '\n');
	}
	cout << "Thanks for playing!!!\n";
}
