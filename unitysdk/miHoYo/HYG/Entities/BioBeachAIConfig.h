#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CreatureMoveConfig.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbilitySet; }

#define MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG_GET_ABILITYSETINOMNIGALLERY_OFFSET UNITYSDK_OFFSET(0xAFB6060)
#define MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG_GET_ABILITYSET_OFFSET UNITYSDK_OFFSET(0xAFB6250)
#define MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG_GET_ALLOWEDMAPCELLTYPES_OFFSET UNITYSDK_OFFSET(0xAFB5F30)
#define MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG_GET_CAMOUFLAGE_OFFSET UNITYSDK_OFFSET(0xAFB6040)
#define MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG_GET_CREATUREID_OFFSET UNITYSDK_OFFSET(0xAFB5F10)
#define MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xAFB5E90)
#define MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xAFB6210)
#define MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG_GET_ONSPAWNEDABILITY_OFFSET UNITYSDK_OFFSET(0xAFB5F20)
#define MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG_GET_OVERRIDEALLOWEDMAPCELLTYPES_OFFSET UNITYSDK_OFFSET(0xAFB6050)
#define MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAFB6070)
#define MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAFB5F40)
#define MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAFB6240)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BioBeachAIConfig_TypeDefinitionIndex = 5739;

	class BioBeachAIConfig : public ::miHoYo::HYG::Entities::CreatureMoveConfig
	{
	public:
		::System::UInt32 _creatureId; // 0x130
		::System::Byte _padding0[0x4];
		::System::String* _creatureName; // 0x138
		::System::Boolean _camouflage; // 0x140
		::System::Boolean _overrideAllowedMapCellTypes; // 0x141
		::System::Byte _padding1[0x6];
		::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* _allowedMapCellTypes; // 0x148
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName _onSpawnedAbility; // 0x150
		::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* _abilitySet; // 0x160
		::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* _abilitySetInOmniGallery; // 0x168

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG__CTOR_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG_GET_DESC_OFFSET))(this);
		}

		::System::UInt32 get_CreatureId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG_GET_CREATUREID_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName get_OnSpawnedAbility()
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG_GET_ONSPAWNEDABILITY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* get_AllowedMapCellTypes()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG_GET_ALLOWEDMAPCELLTYPES_OFFSET))(this);
		}

		::System::Boolean get_Camouflage()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG_GET_CAMOUFLAGE_OFFSET))(this);
		}

		::System::Boolean get_OverrideAllowedMapCellTypes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG_GET_OVERRIDEALLOWEDMAPCELLTYPES_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* get_AbilitySetInOmniGallery()
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG_GET_ABILITYSETINOMNIGALLERY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG_GET_KEY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* get_AbilitySet()
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BIOBEACHAICONFIG_GET_ABILITYSET_OFFSET))(this);
		}
	};
}
