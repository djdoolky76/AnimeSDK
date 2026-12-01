#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int NHFODCCFHPD_TypeDefinitionIndex = 63274;

enum class NHFODCCFHPD : ::System::Byte
{
	OnEventFromAnyone = 16,
	OnEvent = 2,
	OnPostEvent = 4,
	OnPreEvent = 1,
	OnResolvedEvent = 8,
	All = 255,
	None = 0,
};
