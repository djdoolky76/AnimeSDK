#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class GameplayUtilities_LucaEditChangeSet; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS68_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B20C80)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS68_0__SUBMITLUCAEDIT_B__0_OFFSET UNITYSDK_OFFSET(0x9B27DB0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_PlanetTree___c__DisplayClass68_0_TypeDefinitionIndex = 22259;

	class GameplayUtilities_PlanetTree___c__DisplayClass68_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* onFinish; // 0x10
		::miHoYo::HYG::Entities::GameplayUtilities_LucaEditChangeSet* changeSet; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS68_0__CTOR_OFFSET))(this);
		}

		::System::Void _SubmitLucaEdit_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS68_0__SUBMITLUCAEDIT_B__0_OFFSET))(this);
		}
	};
}
