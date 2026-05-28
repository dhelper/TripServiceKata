#pragma once
#include "User.h"
#include <stdexcept>

class FakeUserSession;
class UserSessionAccessor;

class UserSession
{
	static UserSession *instance;
public:
	static UserSession* GetInstance()
	{
		if (instance == nullptr)
		{
			instance = new UserSession();
		}

		return instance;
	}

	virtual bool IsUserLoggedIn(const User& user)
	{
		throw std::runtime_error("UserSession.IsUserLoggedIn() should not be called in an unit test");
	}

	virtual User* GetLoggedUser()
	{
		throw std::runtime_error("UserSession.GetLoggedUser() should not be called in an unit test");
	}

	virtual ~UserSession() = default;

protected:
	UserSession() {}

private:
	UserSession(const UserSession& src) = delete;
	UserSession& operator=(const UserSession& rhs) = delete;

	friend class FakeUserSession;
	friend class UserSessionAccessor;
};
