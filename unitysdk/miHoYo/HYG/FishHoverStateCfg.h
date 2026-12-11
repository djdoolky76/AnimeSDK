#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FishStateTransition.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_FISHHOVERSTATECFG_GET_BRAKETIME_OFFSET UNITYSDK_OFFSET(0xC354840)
#define MIHOYO_HYG_FISHHOVERSTATECFG_GET_DECELLERP_OFFSET UNITYSDK_OFFSET(0xC354880)
#define MIHOYO_HYG_FISHHOVERSTATECFG_GET_HASBRAKETIME_OFFSET UNITYSDK_OFFSET(0xC354830)
#define MIHOYO_HYG_FISHHOVERSTATECFG_GET_HASDECELLERP_OFFSET UNITYSDK_OFFSET(0xC354850)
#define MIHOYO_HYG_FISHHOVERSTATECFG_GET_HASMAINTAINLERP_OFFSET UNITYSDK_OFFSET(0xC354810)
#define MIHOYO_HYG_FISHHOVERSTATECFG_GET_HASMAINTAINTIMERANGE_OFFSET UNITYSDK_OFFSET(0xC354A20)
#define MIHOYO_HYG_FISHHOVERSTATECFG_GET_HASMINSPD_OFFSET UNITYSDK_OFFSET(0xC3548A0)
#define MIHOYO_HYG_FISHHOVERSTATECFG_GET_MAINTAINLERP_OFFSET UNITYSDK_OFFSET(0xC354890)
#define MIHOYO_HYG_FISHHOVERSTATECFG_GET_MAINTAINTIMEMAX_OFFSET UNITYSDK_OFFSET(0xC3548B0)
#define MIHOYO_HYG_FISHHOVERSTATECFG_GET_MAINTAINTIMEMIN_OFFSET UNITYSDK_OFFSET(0xC3549F0)
#define MIHOYO_HYG_FISHHOVERSTATECFG_GET_MINSPD_OFFSET UNITYSDK_OFFSET(0xC354820)
#define MIHOYO_HYG_FISHHOVERSTATECFG_GET_TRANSITION_OFFSET UNITYSDK_OFFSET(0xC354A00)
#define MIHOYO_HYG_FISHHOVERSTATECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3548C0)
#define MIHOYO_HYG_FISHHOVERSTATECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC354860)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishHoverStateCfg_TypeDefinitionIndex = 12355;

	class FishHoverStateCfg : public ::System::Object
	{
	public:
		::System::Single _brakeTime; // 0x10
		::System::Single _decelLerp; // 0x14
		::System::Single _maintainTimeMin; // 0x18
		::System::Single _maintainTimeMax; // 0x1C
		::System::Single _maintainLerp; // 0x20
		::System::Single _minSpd; // 0x24
		::miHoYo::HYG::FishStateTransition _transition; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHHOVERSTATECFG__CTOR_OFFSET))(this);
		}

		::System::Boolean get_HasMaintainLerp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHHOVERSTATECFG_GET_HASMAINTAINLERP_OFFSET))(this);
		}

		::System::Single get_MinSpd()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHHOVERSTATECFG_GET_MINSPD_OFFSET))(this);
		}

		::System::Boolean get_HasBrakeTime()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHHOVERSTATECFG_GET_HASBRAKETIME_OFFSET))(this);
		}

		::System::Single get_BrakeTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHHOVERSTATECFG_GET_BRAKETIME_OFFSET))(this);
		}

		::System::Boolean get_HasDecelLerp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHHOVERSTATECFG_GET_HASDECELLERP_OFFSET))(this);
		}

		::System::Single get_DecelLerp()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHHOVERSTATECFG_GET_DECELLERP_OFFSET))(this);
		}

		::System::Single get_MaintainLerp()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHHOVERSTATECFG_GET_MAINTAINLERP_OFFSET))(this);
		}

		::System::Boolean get_HasMinSpd()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHHOVERSTATECFG_GET_HASMINSPD_OFFSET))(this);
		}

		::System::Single get_MaintainTimeMax()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHHOVERSTATECFG_GET_MAINTAINTIMEMAX_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHHOVERSTATECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Single get_MaintainTimeMin()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHHOVERSTATECFG_GET_MAINTAINTIMEMIN_OFFSET))(this);
		}

		::miHoYo::HYG::FishStateTransition get_Transition()
		{
			return ((::miHoYo::HYG::FishStateTransition(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHHOVERSTATECFG_GET_TRANSITION_OFFSET))(this);
		}

		::System::Boolean get_HasMaintainTimeRange()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHHOVERSTATECFG_GET_HASMAINTAINTIMERANGE_OFFSET))(this);
		}
	};
}
