#pragma once
#include "User.h"
#include <stdexcept>

class TripDAO
{
public:
	inline static std::list<Trip> FindTripsByUser(const User& user)
	{
		throw std::runtime_error("TripDAO should not be invoked on an unit test.");
	}
};
