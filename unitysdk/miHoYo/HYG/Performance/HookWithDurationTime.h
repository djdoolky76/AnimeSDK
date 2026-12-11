#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_PERFORMANCE_HOOKWITHDURATIONTIME_GET_HOOK_OFFSET UNITYSDK_OFFSET(0xA4CEBE0)
#define MIHOYO_HYG_PERFORMANCE_HOOKWITHDURATIONTIME_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xA4CEBD0)
#define MIHOYO_HYG_PERFORMANCE_HOOKWITHDURATIONTIME_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4CEC00)
#define MIHOYO_HYG_PERFORMANCE_HOOKWITHDURATIONTIME_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xA4CECC0)
#define MIHOYO_HYG_PERFORMANCE_HOOKWITHDURATIONTIME__CTOR_OFFSET UNITYSDK_OFFSET(0xA4CEBF0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int HookWithDurationTime_TypeDefinitionIndex = 25111;

	class HookWithDurationTime : public ::System::Object
	{
	public:
		::System::Single _time; // 0x10
		::System::Boolean _hook; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_HOOKWITHDURATIONTIME__CTOR_OFFSET))(this);
		}

		::System::Single get_Value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_HOOKWITHDURATIONTIME_GET_VALUE_OFFSET))(this);
		}

		::System::Boolean get_Hook()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_HOOKWITHDURATIONTIME_GET_HOOK_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_HOOKWITHDURATIONTIME_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_Value(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_HOOKWITHDURATIONTIME_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
