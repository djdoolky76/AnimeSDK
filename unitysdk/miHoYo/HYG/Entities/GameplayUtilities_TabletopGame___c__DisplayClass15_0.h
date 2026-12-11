#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TabletopGameStartRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TABLETOPGAME___C__DISPLAYCLASS15_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B7FA10)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TABLETOPGAME___C__DISPLAYCLASS15_0__TRYSENDSTARTMATCH_B__0_OFFSET UNITYSDK_OFFSET(0x9B81720)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_TabletopGame___c__DisplayClass15_0_TypeDefinitionIndex = 22319;

	class GameplayUtilities_TabletopGame___c__DisplayClass15_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* onComplete; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TABLETOPGAME___C__DISPLAYCLASS15_0__CTOR_OFFSET))(this);
		}

		::System::Void _TrySendStartMatch_b__0(::Proto::TabletopGameStartRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameStartRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TABLETOPGAME___C__DISPLAYCLASS15_0__TRYSENDSTARTMATCH_B__0_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
