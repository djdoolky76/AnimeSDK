#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/PacketModule_PlaceFailureReason.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PacketModule_FailToPlaceEntityCell_TypeDefinitionIndex = 19213;

	struct alignas(4) PacketModule_FailToPlaceEntityCell
	{
		::UnityEngine::Vector2Int entityCell; // 0x10
		::miHoYo::HYG::PacketModule_PlaceFailureReason reason; // 0x18
	};
}
