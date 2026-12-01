#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int PLLLIJEGHIG_TypeDefinitionIndex = 60951;

enum class PLLLIJEGHIG : ::System::Byte
{
	NoCandidateRoute = 2,
	Routed = 4,
	NoPortalRoutingCache = 1,
	SameRoom = 0,
	AllCandidatesBelowEpsilon = 3,
};
