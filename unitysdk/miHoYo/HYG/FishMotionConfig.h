#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG { class FishAccelStateCfg; }
namespace miHoYo::HYG { class FishCruiseStateCfg; }
namespace miHoYo::HYG { class FishHoverStateCfg; }
namespace miHoYo::HYG { class FishStayStateCfg; }
namespace miHoYo::HYG::Tool { class LCTrajectoryBoneDriverConfig; }

#define MIHOYO_HYG_FISHMOTIONCONFIG_GET_ACCEL_OFFSET UNITYSDK_OFFSET(0xABD47D0)
#define MIHOYO_HYG_FISHMOTIONCONFIG_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xABD4830)
#define MIHOYO_HYG_FISHMOTIONCONFIG_GET_CRUISE_OFFSET UNITYSDK_OFFSET(0xABD4960)
#define MIHOYO_HYG_FISHMOTIONCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xABD49B0)
#define MIHOYO_HYG_FISHMOTIONCONFIG_GET_HASMAXSPEEDLIMIT_OFFSET UNITYSDK_OFFSET(0xABD4930)
#define MIHOYO_HYG_FISHMOTIONCONFIG_GET_HASMINSPEEDLIMIT_OFFSET UNITYSDK_OFFSET(0xABD4940)
#define MIHOYO_HYG_FISHMOTIONCONFIG_GET_HOVER_OFFSET UNITYSDK_OFFSET(0xABD4A50)
#define MIHOYO_HYG_FISHMOTIONCONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xABD4560)
#define MIHOYO_HYG_FISHMOTIONCONFIG_GET_MAXSPEEDLIMIT_OFFSET UNITYSDK_OFFSET(0xABD4950)
#define MIHOYO_HYG_FISHMOTIONCONFIG_GET_MINSPEEDLIMIT_OFFSET UNITYSDK_OFFSET(0xABD4580)
#define MIHOYO_HYG_FISHMOTIONCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xABD4740)
#define MIHOYO_HYG_FISHMOTIONCONFIG_GET_PERFORMANCEHOLDDURATION_OFFSET UNITYSDK_OFFSET(0xABD4A40)
#define MIHOYO_HYG_FISHMOTIONCONFIG_GET_STAY_OFFSET UNITYSDK_OFFSET(0xABD4750)
#define MIHOYO_HYG_FISHMOTIONCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xABD4590)
#define MIHOYO_HYG_FISHMOTIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xABD4840)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishMotionConfig_TypeDefinitionIndex = 4449;

	class FishMotionConfig : public ::System::Object
	{
	public:
		::System::UInt32 _configId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* _name; // 0x18
		::miHoYo::HYG::FishCruiseStateCfg* _cruise; // 0x20
		::miHoYo::HYG::FishAccelStateCfg* _accel; // 0x28
		::miHoYo::HYG::FishHoverStateCfg* _hover; // 0x30
		::miHoYo::HYG::FishStayStateCfg* _stay; // 0x38
		::System::Single _performanceHoldDuration; // 0x40
		::System::Single _maxSpeedLimit; // 0x44
		::System::Single _minSpeedLimit; // 0x48
		::System::Byte _padding1[0x4];
		::miHoYo::HYG::Tool::LCTrajectoryBoneDriverConfig* trajectoryBoneDriverConfig; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHMOTIONCONFIG__CTOR_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHMOTIONCONFIG_GET_KEY_OFFSET))(this);
		}

		::System::Single get_MinSpeedLimit()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHMOTIONCONFIG_GET_MINSPEEDLIMIT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHMOTIONCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHMOTIONCONFIG_GET_NAME_OFFSET))(this);
		}

		::miHoYo::HYG::FishStayStateCfg* get_Stay()
		{
			return ((::miHoYo::HYG::FishStayStateCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHMOTIONCONFIG_GET_STAY_OFFSET))(this);
		}

		::miHoYo::HYG::FishAccelStateCfg* get_Accel()
		{
			return ((::miHoYo::HYG::FishAccelStateCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHMOTIONCONFIG_GET_ACCEL_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHMOTIONCONFIG_GET_CONFIGID_OFFSET))(this);
		}

		::System::Boolean get_HasMaxSpeedLimit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHMOTIONCONFIG_GET_HASMAXSPEEDLIMIT_OFFSET))(this);
		}

		::System::Boolean get_HasMinSpeedLimit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHMOTIONCONFIG_GET_HASMINSPEEDLIMIT_OFFSET))(this);
		}

		::System::Single get_MaxSpeedLimit()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHMOTIONCONFIG_GET_MAXSPEEDLIMIT_OFFSET))(this);
		}

		::miHoYo::HYG::FishCruiseStateCfg* get_Cruise()
		{
			return ((::miHoYo::HYG::FishCruiseStateCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHMOTIONCONFIG_GET_CRUISE_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHMOTIONCONFIG_GET_DESC_OFFSET))(this);
		}

		::System::Single get_PerformanceHoldDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHMOTIONCONFIG_GET_PERFORMANCEHOLDDURATION_OFFSET))(this);
		}

		::miHoYo::HYG::FishHoverStateCfg* get_Hover()
		{
			return ((::miHoYo::HYG::FishHoverStateCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHMOTIONCONFIG_GET_HOVER_OFFSET))(this);
		}
	};
}
