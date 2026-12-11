#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ENTITIES___C__DISPLAYCLASS34_0__CREATECUTSCENEFAKEOTHERPLAYER_B__0_OFFSET UNITYSDK_OFFSET(0x9A0DDD0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ENTITIES___C__DISPLAYCLASS34_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9A02D10)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Entities___c__DisplayClass34_0_TypeDefinitionIndex = 22194;

	class GameplayUtilities_Entities___c__DisplayClass34_0 : public ::System::Object
	{
	public:
		::System::Action_1<::miHoYo::HYG::Entities::Entity>* callback; // 0x10
		::miHoYo::HYG::Entities::Entity entity; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ENTITIES___C__DISPLAYCLASS34_0__CTOR_OFFSET))(this);
		}

		::System::Void _CreateCutsceneFakeOtherPlayer_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ENTITIES___C__DISPLAYCLASS34_0__CREATECUTSCENEFAKEOTHERPLAYER_B__0_OFFSET))(this);
		}
	};
}
