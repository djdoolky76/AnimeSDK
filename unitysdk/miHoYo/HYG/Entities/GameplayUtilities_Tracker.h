#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TRACKER_GETTRACKERTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0x996C470)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TRACKER_GETTRACKERTRIGGERFINISHTIME_OFFSET UNITYSDK_OFFSET(0x996C5F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Tracker_TypeDefinitionIndex = 22118;

	class GameplayUtilities_Tracker : public ::System::Object
	{
	public:
		static ::System::UInt32 GetTrackerTriggerCount(::System::UInt32 FDCCDBA597C0B1EC)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TRACKER_GETTRACKERTRIGGERCOUNT_OFFSET))(FDCCDBA597C0B1EC);
		}

		static ::System::Int64 GetTrackerTriggerFinishTime(::System::UInt32 FDCCDBA597C0B1EC)
		{
			return ((::System::Int64(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TRACKER_GETTRACKERTRIGGERFINISHTIME_OFFSET))(FDCCDBA597C0B1EC);
		}
	};
}
