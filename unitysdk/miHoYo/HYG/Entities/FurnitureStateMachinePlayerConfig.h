#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEPLAYERCONFIG_GETPLAYERANIMTAG_OFFSET UNITYSDK_OFFSET(0xA297450)
#define MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEPLAYERCONFIG_GETPLAYERDELAY_OFFSET UNITYSDK_OFFSET(0xA297600)
#define MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEPLAYERCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA297320)
#define MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEPLAYERCONFIG_MATCHESSTATEHASH_OFFSET UNITYSDK_OFFSET(0xA297500)
#define MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEPLAYERCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA2975F0)
#define MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEPLAYERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA2975E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FurnitureStateMachinePlayerConfig_TypeDefinitionIndex = 24395;

	class FurnitureStateMachinePlayerConfig : public ::System::Object
	{
	public:
		::System::String* StateName; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag PlayerAnimTag; // 0x18
		::System::Single PlayerDelay; // 0x1C
		::miHoYo::HYG::GameplayTags::GameplayTag PlayerAnimTag2; // 0x20
		::System::Single PlayerDelay2; // 0x24

		::System::Void _ctor(::System::String* BA7EF53EE123E02B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEPLAYERCONFIG__CTOR_OFFSET))(this, BA7EF53EE123E02B);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEPLAYERCONFIG__CTOR_1_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEPLAYERCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetPlayerAnimTag(::System::Int32 E1366A2C7C6BB744)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEPLAYERCONFIG_GETPLAYERANIMTAG_OFFSET))(this, E1366A2C7C6BB744);
		}

		::System::Boolean MatchesStateHash(::System::UInt32 B74638374181DD32)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEPLAYERCONFIG_MATCHESSTATEHASH_OFFSET))(this, B74638374181DD32);
		}

		::System::Single GetPlayerDelay(::System::Int32 E1366A2C7C6BB744)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEPLAYERCONFIG_GETPLAYERDELAY_OFFSET))(this, E1366A2C7C6BB744);
		}
	};
}
