#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int EditorViewModeController_RoomCacheEntry_TypeDefinitionIndex = 22820;

	struct alignas(4) EditorViewModeController_RoomCacheEntry
	{
		::miHoYo::HYG::UGC::Region::RegionId Id; // 0x10
		::UnityEngine::Bounds Bounds; // 0x18
	};
}
