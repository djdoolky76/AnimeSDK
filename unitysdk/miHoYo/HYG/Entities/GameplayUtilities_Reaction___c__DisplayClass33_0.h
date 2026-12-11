#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BReactionCfg.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__DISPLAYCLASS33_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B36720)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__DISPLAYCLASS33_0__ENTERREACTIONSTATEINTERNAL_B__0_OFFSET UNITYSDK_OFFSET(0x9B41410)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Reaction___c__DisplayClass33_0_TypeDefinitionIndex = 22271;

	class GameplayUtilities_Reaction___c__DisplayClass33_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BReactionCfg cfg; // 0x10
		::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* callback; // 0x20
		::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* avatarAbilitySystem; // 0x28
		::miHoYo::HYG::Entities::Entity instigator; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__DISPLAYCLASS33_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _EnterReactionStateInternal_b__0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__DISPLAYCLASS33_0__ENTERREACTIONSTATEINTERNAL_B__0_OFFSET))(this);
		}
	};
}
