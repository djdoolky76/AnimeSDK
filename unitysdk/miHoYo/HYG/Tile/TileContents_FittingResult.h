#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileContents_FittingResult_TypeDefinitionIndex = 12148;

	struct alignas(4) TileContents_FittingResult
	{
		::UnityEngine::Vector3 normal; // 0x10
		::UnityEngine::Vector3 centroid; // 0x1C
		::System::Single d; // 0x28
		::System::Single meanError; // 0x2C
		::System::Single maxError; // 0x30
	};
}
