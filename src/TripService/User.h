#pragma once
#include <list>
#include <algorithm>
#include "Trip.h"

class User
{
public:
	explicit User(int _id) : id(_id) {}

	const std::list<User>& GetFriends() const { return friends; }
	void AddFriend(const User& user) { friends.push_back(user); }
	const std::list<Trip>& Trips() const { return trips; }
	void AddTrip(const Trip& trip) { trips.push_back(trip); }

	bool operator==(const User& other) const { return (other.id == id); }
	bool operator!=(const User& other) const { return !(*this == other); }

private:
	int id;
	std::list<Trip> trips;
	std::list<User> friends;
};
