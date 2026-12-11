#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TabletopGameSitDownRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TABLETOPGAME___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B7DD50)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TABLETOPGAME___C__DISPLAYCLASS6_0__TRYSENDSITDOWN_B__0_OFFSET UNITYSDK_OFFSET(0x9B817A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_TabletopGame___c__DisplayClass6_0_TypeDefinitionIndex = 22321;

	class GameplayUtilities_TabletopGame___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* onRsp; // 0x10
		::System::UInt64 gameplayHostGuid; // 0x18
		::System::UInt32 seatIndex; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TABLETOPGAME___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Void _TrySendSitDown_b__0(::Proto::TabletopGameSitDownRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameSitDownRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TABLETOPGAME___C__DISPLAYCLASS6_0__TRYSENDSITDOWN_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
