#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SCENE___C__DISPLAYCLASS24_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B44630)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SCENE___C__DISPLAYCLASS24_0__LOADSCENEBYPLAYERREQUEST_B__0_OFFSET UNITYSDK_OFFSET(0x9B44C40)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Scene___c__DisplayClass24_0_TypeDefinitionIndex = 22278;

	class GameplayUtilities_Scene___c__DisplayClass24_0 : public ::System::Object
	{
	public:
		::System::Action* onSucceed; // 0x10
		::System::UInt32 sceneId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SCENE___C__DISPLAYCLASS24_0__CTOR_OFFSET))(this);
		}

		::System::Void _LoadSceneByPlayerRequest_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SCENE___C__DISPLAYCLASS24_0__LOADSCENEBYPLAYERREQUEST_B__0_OFFSET))(this);
		}
	};
}
