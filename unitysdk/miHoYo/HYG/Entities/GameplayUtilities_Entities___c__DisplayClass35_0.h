#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ENTITIES___C__DISPLAYCLASS35_0__CREATECUTSCENEFAKENPC_B__0_OFFSET UNITYSDK_OFFSET(0x9A0DE60)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ENTITIES___C__DISPLAYCLASS35_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9A02F20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Entities___c__DisplayClass35_0_TypeDefinitionIndex = 22195;

	class GameplayUtilities_Entities___c__DisplayClass35_0 : public ::System::Object
	{
	public:
		::System::Action_1<::miHoYo::HYG::Entities::Entity>* callback; // 0x10
		::miHoYo::HYG::Entities::Entity entity; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ENTITIES___C__DISPLAYCLASS35_0__CTOR_OFFSET))(this);
		}

		::System::Void _CreateCutsceneFakeNpc_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ENTITIES___C__DISPLAYCLASS35_0__CREATECUTSCENEFAKENPC_B__0_OFFSET))(this);
		}
	};
}
