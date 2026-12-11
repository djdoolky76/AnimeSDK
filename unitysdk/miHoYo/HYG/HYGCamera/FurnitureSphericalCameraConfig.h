#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int FurnitureSphericalCameraConfig_TypeDefinitionIndex = 25777;

	struct alignas(4) FurnitureSphericalCameraConfig
	{
		::System::Single distanceRatio; // 0x10
		::System::Single angleX; // 0x14
		::System::Single angleY; // 0x18
		::UnityEngine::Vector2 screenRatio; // 0x1C
	};
}
