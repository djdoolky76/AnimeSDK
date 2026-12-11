#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FishStateTransition.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_FISHCRUISESTATECFG_GET_HASLERP_OFFSET UNITYSDK_OFFSET(0x9F19EA0)
#define MIHOYO_HYG_FISHCRUISESTATECFG_GET_HASSPEED_OFFSET UNITYSDK_OFFSET(0x9F19ED0)
#define MIHOYO_HYG_FISHCRUISESTATECFG_GET_HASTIMERANGE_OFFSET UNITYSDK_OFFSET(0x9F19EE0)
#define MIHOYO_HYG_FISHCRUISESTATECFG_GET_LERP_OFFSET UNITYSDK_OFFSET(0x9F19F20)
#define MIHOYO_HYG_FISHCRUISESTATECFG_GET_SPEED_OFFSET UNITYSDK_OFFSET(0x9F19EC0)
#define MIHOYO_HYG_FISHCRUISESTATECFG_GET_TIMEMAX_OFFSET UNITYSDK_OFFSET(0x9F19D70)
#define MIHOYO_HYG_FISHCRUISESTATECFG_GET_TIMEMIN_OFFSET UNITYSDK_OFFSET(0x9F19D80)
#define MIHOYO_HYG_FISHCRUISESTATECFG_GET_TRANSITION_OFFSET UNITYSDK_OFFSET(0x9F19F00)
#define MIHOYO_HYG_FISHCRUISESTATECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F19D90)
#define MIHOYO_HYG_FISHCRUISESTATECFG__CTOR_OFFSET UNITYSDK_OFFSET(0x9F19EB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishCruiseStateCfg_TypeDefinitionIndex = 23395;

	class FishCruiseStateCfg : public ::System::Object
	{
	public:
		::System::Single _speed; // 0x10
		::System::Single _timeMin; // 0x14
		::System::Single _timeMax; // 0x18
		::System::Single _lerp; // 0x1C
		::miHoYo::HYG::FishStateTransition _transition; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHCRUISESTATECFG__CTOR_OFFSET))(this);
		}

		::System::Single get_TimeMax()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHCRUISESTATECFG_GET_TIMEMAX_OFFSET))(this);
		}

		::System::Single get_TimeMin()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHCRUISESTATECFG_GET_TIMEMIN_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHCRUISESTATECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean get_HasLerp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHCRUISESTATECFG_GET_HASLERP_OFFSET))(this);
		}

		::System::Single get_Speed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHCRUISESTATECFG_GET_SPEED_OFFSET))(this);
		}

		::System::Boolean get_HasSpeed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHCRUISESTATECFG_GET_HASSPEED_OFFSET))(this);
		}

		::System::Boolean get_HasTimeRange()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHCRUISESTATECFG_GET_HASTIMERANGE_OFFSET))(this);
		}

		::miHoYo::HYG::FishStateTransition get_Transition()
		{
			return ((::miHoYo::HYG::FishStateTransition(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHCRUISESTATECFG_GET_TRANSITION_OFFSET))(this);
		}

		::System::Single get_Lerp()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHCRUISESTATECFG_GET_LERP_OFFSET))(this);
		}
	};
}
