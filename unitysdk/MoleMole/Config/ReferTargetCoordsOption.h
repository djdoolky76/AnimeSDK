#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ReferTargetCoordsOption_TypeDefinitionIndex = 57359;

	enum class ReferTargetCoordsOption : ::System::Int32
	{
		Camera = 4,
		ActiveControlEntity = 12,
		PlayerJoyStick = 9,
		Buddy = 5,
		EntityJoystic = 10,
		Self = 0,
		Relative = 2,
		Target = 1,
		Unknown = -1,
		View = 8,
		AimTargetPoint = 11,
		LocalAvatar = 3,
		Caster = 6,
		ReferTarget = 7,
	};
}
