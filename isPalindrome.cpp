#include <iostream>
#include <string>
#include "ArrayQueue.h"
#include "ArrayStack.h"

bool isPalindrome(const std::string& s)
{
	// create stack and queue
	StackInterface<char>* letters = new ArrayStack<char>();
	QueueInterface<char>* lettersQ = new ArrayQueue<char>();
	// populate both
	for (int i = 0; i < s.size(); i++)
	{
		letters->push(s[i]);
		lettersQ->enqueue(s[i]);
	}
	// compare character by character
	while (!lettersQ->isEmpty())
	{
		if (letters->peek() != lettersQ->peekFront())
		{
			delete letters;
			delete lettersQ;
			letters = nullptr;
			lettersQ = nullptr;
			return false;
		}
		letters->pop();
		lettersQ->dequeue();
	}
	delete letters;
	delete lettersQ;
	letters = nullptr;
	lettersQ = nullptr;
	return true;
}

int main()
{
	std::cout << "radar is a palindrome? " << isPalindrome("radar") << std::endl;
	std::cout << "hello is a palindrome? " << isPalindrome("hello") << std::endl;
	std::cout << "abba is a palindrome? " << isPalindrome("abba") << std::endl;
	return 0;
}
