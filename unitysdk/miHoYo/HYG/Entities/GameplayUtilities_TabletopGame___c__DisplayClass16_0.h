#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TutuCardPlayRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TABLETOPGAME___C__DISPLAYCLASS16_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B7FC90)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TABLETOPGAME___C__DISPLAYCLASS16_0__TRYSENDTUTUCARDPLAY_B__0_OFFSET UNITYSDK_OFFSET(0x9B81760)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_TabletopGame___c__DisplayClass16_0_TypeDefinitionIndex = 22320;

	class GameplayUtilities_TabletopGame___c__DisplayClass16_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* onComplete; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TABLETOPGAME___C__DISPLAYCLASS16_0__CTOR_OFFSET))(this);
		}

		::System::Void _TrySendTutuCardPlay_b__0(::Proto::TutuCardPlayRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TABLETOPGAME___C__DISPLAYCLASS16_0__TRYSENDTUTUCARDPLAY_B__0_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
