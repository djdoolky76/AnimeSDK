#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_ATLTAG_OFFSET UNITYSDK_OFFSET(0xD3EC560)
#define MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD3EC420)
#define MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0xD3EC570)
#define MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_FISHTAG_OFFSET UNITYSDK_OFFSET(0xD3EC500)
#define MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_HOLDDURATION_OFFSET UNITYSDK_OFFSET(0xD3EC470)
#define MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_INTERVALSECONDS_OFFSET UNITYSDK_OFFSET(0xD3EC580)
#define MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD3EC540)
#define MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD3EC510)
#define MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_PLAYERDISTANCE_OFFSET UNITYSDK_OFFSET(0xD3EC520)
#define MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_TANKID_OFFSET UNITYSDK_OFFSET(0xD3EC530)
#define MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_TRACKID_OFFSET UNITYSDK_OFFSET(0xD3EC4F0)
#define MIHOYO_HYG_FISHPERFTRIGGERCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3EC590)
#define MIHOYO_HYG_FISHPERFTRIGGERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD3EC480)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishPerfTriggerConfig_TypeDefinitionIndex = 18362;

	class FishPerfTriggerConfig : public ::System::Object
	{
	public:
		::System::String* _tankId; // 0x10
		::System::String* _name; // 0x18
		::System::Boolean _enabled; // 0x20
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::GameplayTags::GameplayTag _fishTag; // 0x24
		::miHoYo::HYG::GameplayTags::GameplayTag _atlTag; // 0x28
		::System::Int32 _trackId; // 0x2C
		::System::Single _intervalSeconds; // 0x30
		::System::Single _playerDistance; // 0x34
		::System::Single _holdDuration; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHPERFTRIGGERCONFIG__CTOR_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_DESC_OFFSET))(this);
		}

		::System::Single get_HoldDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_HOLDDURATION_OFFSET))(this);
		}

		::System::Int32 get_TrackId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_TRACKID_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_FishTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_FISHTAG_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_NAME_OFFSET))(this);
		}

		::System::Single get_PlayerDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_PLAYERDISTANCE_OFFSET))(this);
		}

		::System::String* get_TankId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_TANKID_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_KEY_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_AtlTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_ATLTAG_OFFSET))(this);
		}

		::System::Boolean get_Enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_ENABLED_OFFSET))(this);
		}

		::System::Single get_IntervalSeconds()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHPERFTRIGGERCONFIG_GET_INTERVALSECONDS_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHPERFTRIGGERCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
