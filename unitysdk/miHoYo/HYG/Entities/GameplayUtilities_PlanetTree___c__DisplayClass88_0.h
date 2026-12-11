#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class HandleTaskItemRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS88_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B23820)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS88_0__HANDLEDELAYTASKITEMREQ_B__0_OFFSET UNITYSDK_OFFSET(0x9B287D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_PlanetTree___c__DisplayClass88_0_TypeDefinitionIndex = 22265;

	class GameplayUtilities_PlanetTree___c__DisplayClass88_0 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::HandleTaskItemRsp*>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS88_0__CTOR_OFFSET))(this);
		}

		::System::Void _HandleDelayTaskItemReq_b__0(::Proto::HandleTaskItemRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleTaskItemRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS88_0__HANDLEDELAYTASKITEMREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
