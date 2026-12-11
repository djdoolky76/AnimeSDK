#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_LCAUTOSTATEBYPROXIMITYCONFIG_GET_ATLTAG_OFFSET UNITYSDK_OFFSET(0xA2AB8E0)
#define MIHOYO_HYG_ENTITIES_LCAUTOSTATEBYPROXIMITYCONFIG_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xA2ABA20)
#define MIHOYO_HYG_ENTITIES_LCAUTOSTATEBYPROXIMITYCONFIG_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xA2ABA10)
#define MIHOYO_HYG_ENTITIES_LCAUTOSTATEBYPROXIMITYCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xA2AB710)
#define MIHOYO_HYG_ENTITIES_LCAUTOSTATEBYPROXIMITYCONFIG_GET_DETECTIONRADIUS_OFFSET UNITYSDK_OFFSET(0xA2AB8F0)
#define MIHOYO_HYG_ENTITIES_LCAUTOSTATEBYPROXIMITYCONFIG_GET_ENTITYNAMEFROMBIDCFG_OFFSET UNITYSDK_OFFSET(0xA2AB830)
#define MIHOYO_HYG_ENTITIES_LCAUTOSTATEBYPROXIMITYCONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xA2AB900)
#define MIHOYO_HYG_ENTITIES_LCAUTOSTATEBYPROXIMITYCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA2AB930)
#define MIHOYO_HYG_ENTITIES_LCAUTOSTATEBYPROXIMITYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA2AB920)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCAutoStateByProximityConfig_TypeDefinitionIndex = 24429;

	class LCAutoStateByProximityConfig : public ::System::Object
	{
	public:
		::System::UInt32 _configId; // 0x10
		::System::Single _detectionRadius; // 0x14
		::miHoYo::HYG::GameplayTags::GameplayTag _atlTag; // 0x18
		::System::Single _cooldown; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAUTOSTATEBYPROXIMITYCONFIG__CTOR_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAUTOSTATEBYPROXIMITYCONFIG_GET_DESC_OFFSET))(this);
		}

		::System::String* get_EntityNameFromBidCfg()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAUTOSTATEBYPROXIMITYCONFIG_GET_ENTITYNAMEFROMBIDCFG_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_AtlTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAUTOSTATEBYPROXIMITYCONFIG_GET_ATLTAG_OFFSET))(this);
		}

		::System::Single get_DetectionRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAUTOSTATEBYPROXIMITYCONFIG_GET_DETECTIONRADIUS_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAUTOSTATEBYPROXIMITYCONFIG_GET_KEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAUTOSTATEBYPROXIMITYCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Single get_Cooldown()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAUTOSTATEBYPROXIMITYCONFIG_GET_COOLDOWN_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAUTOSTATEBYPROXIMITYCONFIG_GET_CONFIGID_OFFSET))(this);
		}
	};
}
