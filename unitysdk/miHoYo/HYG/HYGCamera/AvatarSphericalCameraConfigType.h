#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int AvatarSphericalCameraConfigType_TypeDefinitionIndex = 22577;

	enum class AvatarSphericalCameraConfigType : ::System::Int32
	{
		None = 0,
		Player = 1,
		NpcMedium = 2,
		NpcSmall = 3,
		NpcBig = 4,
	};
}
