#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SceneInteractiveActionStartRsp; }
namespace System { class Action; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__DISPLAYCLASS44_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B38EE0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__DISPLAYCLASS44_0__SENDSCENEINTERACTIVEACTIONSTARTREQ_B__0_OFFSET UNITYSDK_OFFSET(0x9B416B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Reaction___c__DisplayClass44_0_TypeDefinitionIndex = 22272;

	class GameplayUtilities_Reaction___c__DisplayClass44_0 : public ::System::Object
	{
	public:
		::System::Action* onRsp; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__DISPLAYCLASS44_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendSceneInteractiveActionStartReq_b__0(::Proto::SceneInteractiveActionStartRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionStartRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__DISPLAYCLASS44_0__SENDSCENEINTERACTIVEACTIONSTARTREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
