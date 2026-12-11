#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FishStateTransition.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_FISHACCELSTATECFG_GET_BURSTLERP_OFFSET UNITYSDK_OFFSET(0xABAFAB0)
#define MIHOYO_HYG_FISHACCELSTATECFG_GET_BURSTTIME_OFFSET UNITYSDK_OFFSET(0xABAF940)
#define MIHOYO_HYG_FISHACCELSTATECFG_GET_DECELLERP_OFFSET UNITYSDK_OFFSET(0xABAF890)
#define MIHOYO_HYG_FISHACCELSTATECFG_GET_GLIDETIMEMAX_OFFSET UNITYSDK_OFFSET(0xABAF860)
#define MIHOYO_HYG_FISHACCELSTATECFG_GET_GLIDETIMEMIN_OFFSET UNITYSDK_OFFSET(0xABAFAC0)
#define MIHOYO_HYG_FISHACCELSTATECFG_GET_HASBURSTLERP_OFFSET UNITYSDK_OFFSET(0xABAF880)
#define MIHOYO_HYG_FISHACCELSTATECFG_GET_HASBURSTTIME_OFFSET UNITYSDK_OFFSET(0xABAFAD0)
#define MIHOYO_HYG_FISHACCELSTATECFG_GET_HASDECELLERP_OFFSET UNITYSDK_OFFSET(0xABAF8E0)
#define MIHOYO_HYG_FISHACCELSTATECFG_GET_HASGLIDETIMERANGE_OFFSET UNITYSDK_OFFSET(0xABAF8F0)
#define MIHOYO_HYG_FISHACCELSTATECFG_GET_HASMULT_OFFSET UNITYSDK_OFFSET(0xABAF920)
#define MIHOYO_HYG_FISHACCELSTATECFG_GET_HASPREPLERP_OFFSET UNITYSDK_OFFSET(0xABAF910)
#define MIHOYO_HYG_FISHACCELSTATECFG_GET_HASPREPTIME_OFFSET UNITYSDK_OFFSET(0xABAF8B0)
#define MIHOYO_HYG_FISHACCELSTATECFG_GET_HASPREPV_OFFSET UNITYSDK_OFFSET(0xABAF870)
#define MIHOYO_HYG_FISHACCELSTATECFG_GET_MULT_OFFSET UNITYSDK_OFFSET(0xABAF850)
#define MIHOYO_HYG_FISHACCELSTATECFG_GET_PREPLERP_OFFSET UNITYSDK_OFFSET(0xABAF950)
#define MIHOYO_HYG_FISHACCELSTATECFG_GET_PREPTIME_OFFSET UNITYSDK_OFFSET(0xABAF8A0)
#define MIHOYO_HYG_FISHACCELSTATECFG_GET_PREPV_OFFSET UNITYSDK_OFFSET(0xABAF930)
#define MIHOYO_HYG_FISHACCELSTATECFG_GET_TRANSITION_OFFSET UNITYSDK_OFFSET(0xABAFAE0)
#define MIHOYO_HYG_FISHACCELSTATECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xABAF960)
#define MIHOYO_HYG_FISHACCELSTATECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xABAF8C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishAccelStateCfg_TypeDefinitionIndex = 4411;

	class FishAccelStateCfg : public ::System::Object
	{
	public:
		::System::Single _mult; // 0x10
		::System::Single _prepTime; // 0x14
		::System::Single _prepV; // 0x18
		::System::Single _prepLerp; // 0x1C
		::System::Single _burstTime; // 0x20
		::System::Single _burstLerp; // 0x24
		::System::Single _glideTimeMin; // 0x28
		::System::Single _glideTimeMax; // 0x2C
		::System::Single _decelLerp; // 0x30
		::miHoYo::HYG::FishStateTransition _transition; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHACCELSTATECFG__CTOR_OFFSET))(this);
		}

		::System::Single get_Mult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHACCELSTATECFG_GET_MULT_OFFSET))(this);
		}

		::System::Single get_GlideTimeMax()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHACCELSTATECFG_GET_GLIDETIMEMAX_OFFSET))(this);
		}

		::System::Boolean get_HasPrepV()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHACCELSTATECFG_GET_HASPREPV_OFFSET))(this);
		}

		::System::Boolean get_HasBurstLerp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHACCELSTATECFG_GET_HASBURSTLERP_OFFSET))(this);
		}

		::System::Single get_DecelLerp()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHACCELSTATECFG_GET_DECELLERP_OFFSET))(this);
		}

		::System::Single get_PrepTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHACCELSTATECFG_GET_PREPTIME_OFFSET))(this);
		}

		::System::Boolean get_HasPrepTime()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHACCELSTATECFG_GET_HASPREPTIME_OFFSET))(this);
		}

		::System::Boolean get_HasDecelLerp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHACCELSTATECFG_GET_HASDECELLERP_OFFSET))(this);
		}

		::System::Boolean get_HasGlideTimeRange()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHACCELSTATECFG_GET_HASGLIDETIMERANGE_OFFSET))(this);
		}

		::System::Boolean get_HasPrepLerp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHACCELSTATECFG_GET_HASPREPLERP_OFFSET))(this);
		}

		::System::Boolean get_HasMult()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHACCELSTATECFG_GET_HASMULT_OFFSET))(this);
		}

		::System::Single get_PrepV()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHACCELSTATECFG_GET_PREPV_OFFSET))(this);
		}

		::System::Single get_BurstTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHACCELSTATECFG_GET_BURSTTIME_OFFSET))(this);
		}

		::System::Single get_PrepLerp()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHACCELSTATECFG_GET_PREPLERP_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHACCELSTATECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Single get_BurstLerp()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHACCELSTATECFG_GET_BURSTLERP_OFFSET))(this);
		}

		::System::Single get_GlideTimeMin()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHACCELSTATECFG_GET_GLIDETIMEMIN_OFFSET))(this);
		}

		::System::Boolean get_HasBurstTime()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHACCELSTATECFG_GET_HASBURSTTIME_OFFSET))(this);
		}

		::miHoYo::HYG::FishStateTransition get_Transition()
		{
			return ((::miHoYo::HYG::FishStateTransition(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHACCELSTATECFG_GET_TRANSITION_OFFSET))(this);
		}
	};
}
