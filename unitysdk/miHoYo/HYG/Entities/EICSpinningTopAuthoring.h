#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbilitySet; }

#define MIHOYO_HYG_ENTITIES_EICSPINNINGTOPAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xB5195F0)
#define MIHOYO_HYG_ENTITIES_EICSPINNINGTOPAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB519600)
#define MIHOYO_HYG_ENTITIES_EICSPINNINGTOPAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xB5195B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICSpinningTopAuthoring_TypeDefinitionIndex = 7772;

	class EICSpinningTopAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::String* destroyVfxPath; // 0x10
		::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* performAbilitySet; // 0x18
		::System::Single airHorizontalDecay; // 0x20
		::System::Single maxAirForwardSpeed; // 0x24
		::System::Single airSpinAtlDelay; // 0x28
		::miHoYo::HYG::GameplayTags::GameplayTag groundSpinAtlTag; // 0x2C
		::System::Single minAirForwardSpeed; // 0x30
		::System::Single groundMoveTime; // 0x34
		::System::Single minHeight; // 0x38
		::System::Single groundArcHeight; // 0x3C
		::System::Single groundSpinAtlDelay; // 0x40
		::System::Single minMoveTime; // 0x44
		::System::Single maxHeight; // 0x48
		::System::Single groundRestDuration; // 0x4C
		::System::Single maxMoveTime; // 0x50
		::System::Single airRestDuration; // 0x54
		::miHoYo::HYG::GameplayTags::GameplayTag airSpinAtlTag; // 0x58
		::System::Single airVerticalDecay; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSPINNINGTOPAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSPINNINGTOPAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSPINNINGTOPAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
