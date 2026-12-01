#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int ECKKAMFCIHA_TypeDefinitionIndex = 68442;

enum class ECKKAMFCIHA : ::System::Int32
{
	MpDefault = 6,
	AllAllowed = 1,
	NotExecuted = 5,
	Default = 0,
	MpAuthorityOnly = 7,
	MpNonAuthorityOnly = 8,
	MpTotallyLocal = 4,
	NonAuthorityOnly = 3,
	AuthorityOnly = 2,
};
