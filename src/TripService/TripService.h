#pragma once
#include "Trip.h"
#include <list>
#include <algorithm>
#include "UserNotLoggedInException.h"
#include "UserSession.h"
#include "TripDAO.h"

class User;

template<class T>
class TripService
{
public:
	static std::list<Trip> GetTripsByUser(const User& user);
};

template<class T>
std::list<Trip> TripService<T>::GetTripsByUser(const User& user)
{
	User* loggedUser = UserSession::GetInstance()->GetLoggedUser();

	if (!loggedUser)
	{
		throw UserNotLoggedInException();
	}

	const auto& friends = user.GetFriends();
	bool isFriend = std::any_of(friends.begin(), friends.end(),
		[&loggedUser](const User& friendUser) {
			return friendUser == *loggedUser;
		});

	if (isFriend)
	{
		return T::FindTripsByUser(user);
	}

	return {};
}
