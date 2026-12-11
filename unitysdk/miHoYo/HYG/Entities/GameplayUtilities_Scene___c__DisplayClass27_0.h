#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SCENE___C__DISPLAYCLASS27_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B449B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SCENE___C__DISPLAYCLASS27_0__JUMPTOHOUSEBYPLAYERREQUEST_B__0_OFFSET UNITYSDK_OFFSET(0x9B44CA0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Scene___c__DisplayClass27_0_TypeDefinitionIndex = 22279;

	class GameplayUtilities_Scene___c__DisplayClass27_0 : public ::System::Object
	{
	public:
		::System::Action* onSucceed; // 0x10
		::System::UInt32 sceneId; // 0x18
		::System::UInt32 npcId; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SCENE___C__DISPLAYCLASS27_0__CTOR_OFFSET))(this);
		}

		::System::Void _JumpToHouseByPlayerRequest_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SCENE___C__DISPLAYCLASS27_0__JUMPTOHOUSEBYPLAYERREQUEST_B__0_OFFSET))(this);
		}
	};
}
