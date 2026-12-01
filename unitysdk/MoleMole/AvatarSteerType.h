#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int AvatarSteerType_TypeDefinitionIndex = 74208;

	enum class AvatarSteerType : ::System::Byte
	{
		Clamp = 1,
		Instant = 0,
		Fixed = 2,
	};
}
