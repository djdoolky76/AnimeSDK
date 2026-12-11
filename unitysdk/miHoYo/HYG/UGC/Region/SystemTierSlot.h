#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int SystemTierSlot_TypeDefinitionIndex = 17954;

	enum class SystemTierSlot : ::System::Int32
	{
		FullyVisible = 0,
		FullyVisibleNoEntityLight = 1,
		FullyVisibleBox = 2,
		FullyVisibleBoxNoEntityLight = 3,
		PortalOnly = 4,
		StructureOnly = 5,
		OccluderOnly = 6,
		Hidden = 7,
		HiddenKeepShadowCaster = 8,
		Count = 9,
	};
}
