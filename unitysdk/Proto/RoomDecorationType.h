#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RoomDecorationType_TypeDefinitionIndex = 40209;

	enum class RoomDecorationType : ::System::Int32
	{
		None = 0,
		Wallpaper = 1,
		Floor = 2,
		LoftWallpaper = 3,
		LoftFloor = 4,
		Window = 5,
		Light = 6,
		LightTemp = 7,
	};
}
