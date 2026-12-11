#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int AvatarType_TypeDefinitionIndex = 38987;

enum class AvatarType : ::System::Int32
{
	Invalid = 0,
	Player = 1,
	Npc = 2,
	PerformPlayer = 3,
	PerformNpc = 4,
	SphereLandNpc = 5,
	PreviewNpc = 6,
	WonderNpc = 7,
	LockAvatar = 8,
	VirtualNpc = 9,
};
