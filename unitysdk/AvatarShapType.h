#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int AvatarShapType_TypeDefinitionIndex = 39209;

enum class AvatarShapType : ::System::Int32
{
	Invalid = 0,
	Player = 1,
	NpcSmall = 2,
	NpcMedium = 3,
	NpcBig = 4,
};
