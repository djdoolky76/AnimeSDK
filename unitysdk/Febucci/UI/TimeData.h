#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define FEBUCCI_UI_TIMEDATA_GET_DELTATIME_OFFSET UNITYSDK_OFFSET(0xD997A50)
#define FEBUCCI_UI_TIMEDATA_GET_TIMESINCESTART_OFFSET UNITYSDK_OFFSET(0xD997AA0)
#define FEBUCCI_UI_TIMEDATA_INCREASETIME_OFFSET UNITYSDK_OFFSET(0xD997A90)
#define FEBUCCI_UI_TIMEDATA_RESTARTTIME_OFFSET UNITYSDK_OFFSET(0xD997A80)
#define FEBUCCI_UI_TIMEDATA_SET_DELTATIME_OFFSET UNITYSDK_OFFSET(0xD997A60)
#define FEBUCCI_UI_TIMEDATA_SET_TIMESINCESTART_OFFSET UNITYSDK_OFFSET(0xD997A40)
#define FEBUCCI_UI_TIMEDATA_UPDATEDELTATIME_OFFSET UNITYSDK_OFFSET(0xD997A70)

namespace Febucci::UI
{
	inline static constexpr unsigned int TimeData_TypeDefinitionIndex = 60146;

	struct alignas(4) TimeData
	{
		::System::Single _timeSinceStart_k__BackingField; // 0x10
		::System::Single _deltaTime_k__BackingField; // 0x14

		::System::Void set_timeSinceStart(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TIMEDATA_SET_TIMESINCESTART_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_deltaTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TIMEDATA_GET_DELTATIME_OFFSET))(this);
		}

		::System::Void set_deltaTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TIMEDATA_SET_DELTATIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateDeltaTime(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TIMEDATA_UPDATEDELTATIME_OFFSET))(this, E137857F053F828C);
		}

		::System::Void RestartTime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TIMEDATA_RESTARTTIME_OFFSET))(this);
		}

		::System::Void IncreaseTime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TIMEDATA_INCREASETIME_OFFSET))(this);
		}

		::System::Single get_timeSinceStart()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TIMEDATA_GET_TIMESINCESTART_OFFSET))(this);
		}
	};
}
