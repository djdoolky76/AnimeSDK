#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int HYGAvatarType_TypeDefinitionIndex = 60996;

	enum class HYGAvatarType : ::System::Byte
	{
		Player = 0,
		Npc = 1,
		SimpleNpc = 2,
		DisplayRack = 3,
		WonderNpc = 4,
	};
}
