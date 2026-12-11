#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventID_WorldEdit_Region_TypeDefinitionIndex = 12867;

	class EventID_WorldEdit_Region : public ::System::Object
	{
	public:
		// static const ::System::Int32 ChangeRegionEditTarget = 0x2E7C; // 0x0
		// static const ::System::Int32 ChangeRegionEditMode = 0x2E7D; // 0x0
		// static const ::System::Int32 ChangeToAddRegionData = 0x2E7E; // 0x0
		// static const ::System::Int32 RegionListChanged = 0x2E7F; // 0x0
		// static const ::System::Int32 SelectedRegionChanged = 0x2E80; // 0x0
	};
}
