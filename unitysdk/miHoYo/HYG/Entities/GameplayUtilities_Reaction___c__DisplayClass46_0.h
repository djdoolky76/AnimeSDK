#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SceneInteractiveActionRespondRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__DISPLAYCLASS46_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B394C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__DISPLAYCLASS46_0__SENDSCENEINTERACTIVEACTIONRESPONDREQ_B__0_OFFSET UNITYSDK_OFFSET(0x9B416D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Reaction___c__DisplayClass46_0_TypeDefinitionIndex = 22273;

	class GameplayUtilities_Reaction___c__DisplayClass46_0 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::SceneInteractiveActionRespondRsp*>* onRsp; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__DISPLAYCLASS46_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendSceneInteractiveActionRespondReq_b__0(::Proto::SceneInteractiveActionRespondRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionRespondRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_REACTION___C__DISPLAYCLASS46_0__SENDSCENEINTERACTIVEACTIONRESPONDREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
