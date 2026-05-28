#pragma once
#include <exception>

class UserNotLoggedInException : public std::exception
{
public:
	const char* what() const noexcept override
	{
		return "User is not logged in";
	}
};
