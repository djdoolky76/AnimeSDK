#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class HandleTaskItemRsp; }
namespace System { class Action; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS86_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B234D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS86_0__HANDLETASKITEMREQ_B__0_OFFSET UNITYSDK_OFFSET(0x9B286A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_PlanetTree___c__DisplayClass86_0_TypeDefinitionIndex = 22264;

	class GameplayUtilities_PlanetTree___c__DisplayClass86_0 : public ::System::Object
	{
	public:
		::System::Action* successCallback; // 0x10
		::System::Action* callBack; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS86_0__CTOR_OFFSET))(this);
		}

		::System::Void _HandleTaskItemReq_b__0(::Proto::HandleTaskItemRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleTaskItemRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS86_0__HANDLETASKITEMREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
