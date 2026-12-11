#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BeachTerrainFeature_UGCMapBakerData_TypeDefinitionIndex = 48325;

	struct alignas(4) BeachTerrainFeature_UGCMapBakerData
	{
		::System::Boolean BakerExistsAndReady; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2Int NeighbourMapCenterPos; // 0x14
		::UnityEngine::Vector2Int BeachMapCenterPos; // 0x1C
	};
}
