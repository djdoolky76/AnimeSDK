#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class AA21140CF32F7F7E;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION_DEFAULTFURNITURESTATECHANGECMD_APPLYSYNCEDSTATE_OFFSET UNITYSDK_OFFSET(0x992E5B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION_DEFAULTFURNITURESTATECHANGECMD_RUN_OFFSET UNITYSDK_OFFSET(0x992E1A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION_DEFAULTFURNITURESTATECHANGECMD__CTOR_OFFSET UNITYSDK_OFFSET(0x992E190)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Interaction_DefaultFurnitureStateChangeCmd_TypeDefinitionIndex = 22075;

	struct alignas(4) GameplayUtilities_Interaction_DefaultFurnitureStateChangeCmd
	{
		::miHoYo::HYG::GameplayTags::GameplayTag _stateTag; // 0x10

		::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag E27969A19E1584D0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION_DEFAULTFURNITURESTATECHANGECMD__CTOR_OFFSET))(this, E27969A19E1584D0);
		}

		::System::Boolean Run(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION_DEFAULTFURNITURESTATECHANGECMD_RUN_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		static ::System::Void ApplySyncedState(::AA21140CF32F7F7E* ED6D9E0B5F577DBE, ::miHoYo::HYG::GameplayTags::GameplayTag E27969A19E1584D0)
		{
			return ((::System::Void(*)(::AA21140CF32F7F7E*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION_DEFAULTFURNITURESTATECHANGECMD_APPLYSYNCEDSTATE_OFFSET))(ED6D9E0B5F577DBE, E27969A19E1584D0);
		}
	};
}
