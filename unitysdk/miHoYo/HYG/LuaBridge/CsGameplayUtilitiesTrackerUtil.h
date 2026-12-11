#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESTRACKERUTIL_GETTRACKERTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0xA2FF0B0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESTRACKERUTIL_GETTRACKERTRIGGERFINISHTIME_OFFSET UNITYSDK_OFFSET(0xA2FF010)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESTRACKERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xA2FF150)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsGameplayUtilitiesTrackerUtil_TypeDefinitionIndex = 24538;

	class CsGameplayUtilitiesTrackerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESTRACKERUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Int64 GetTrackerTriggerFinishTime(::System::UInt32 FDCCDBA597C0B1EC)
		{
			return ((::System::Int64(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESTRACKERUTIL_GETTRACKERTRIGGERFINISHTIME_OFFSET))(FDCCDBA597C0B1EC);
		}

		static ::System::UInt32 GetTrackerTriggerCount(::System::UInt32 FDCCDBA597C0B1EC)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESTRACKERUTIL_GETTRACKERTRIGGERCOUNT_OFFSET))(FDCCDBA597C0B1EC);
		}
	};
}
