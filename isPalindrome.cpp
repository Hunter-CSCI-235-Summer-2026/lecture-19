#include <iostream>
#include <memory>
#include <string>
#include "ArrayQueue.h"
#include "ArrayStack.h"

bool isPalindrome(const std::string& s)
{
	// create stack and queue
	std::unique_ptr<StackInterface<char>> letters = std::make_unique<ArrayStack<char>>();
	std::unique_ptr<QueueInterface<char>> lettersQ = std::make_unique<ArrayQueue<char>>();
	// populate both
	for (auto ch : s)
	{
		letters->push(ch);
		lettersQ->enqueue(ch);
	}
	// compare character by character
	while (!lettersQ->isEmpty())
	{
		if (letters->peek() != lettersQ->peekFront())
		{
			return false;
		}
		letters->pop();
		lettersQ->dequeue();
	}
	return true;
}

int main()
{
	std::cout << "radar is a palindrome? " << isPalindrome("radar") << std::endl;
	std::cout << "hello is a palindrome? " << isPalindrome("hello") << std::endl;
	std::cout << "abba is a palindrome? " << isPalindrome("abba") << std::endl;
	return 0;
}
