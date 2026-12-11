#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetHandleExtension_SnapShotType_TypeDefinitionIndex = 2699;

	enum class NetHandleExtension_SnapShotType : ::System::Int32
	{
		Remove = 0,
		Idle = 1,
		Walking = 2,
		Flee = 3,
		Attract = 1,
		CircleAroundTheBush = 4,
		ClimpTree = 5,
		EnterBush = 6,
		OnNoise = 7,
		CircleAroundTheTree = 8,
		Invalid = 404,
		FishingStart = 1001,
		FishingLoop = 1002,
		FishingSuccess = 1003,
		FishingFail = 1004,
	};
}
