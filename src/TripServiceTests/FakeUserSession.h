#pragma once

#include "../TripService/UserSession.h"
#include "gmock/gmock.h"

class FakeUserSession : public UserSession
{
public:
	FakeUserSession() {}

	MOCK_METHOD(bool, IsUserLoggedIn, (const User& user), (override));
	MOCK_METHOD(User*, GetLoggedUser, (), (override));
};
