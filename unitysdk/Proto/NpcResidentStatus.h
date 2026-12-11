#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcResidentStatus_TypeDefinitionIndex = 26803;

	enum class NpcResidentStatus : ::System::Int32
	{
		None = 0,
		Invitable = 1,
		Invited = 2,
		MovingIn = 3,
		Living = 4,
		MovingOut = 5,
		MovedOut = 6,
	};
}
