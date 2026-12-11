#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AC2FCAAC4A134200.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOL___C__DISPLAYCLASS92_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B8EA60)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOL___C__DISPLAYCLASS92_0__EQUIPTOOLBYMAKEGUIDWITHCALLBACK_B__0_OFFSET UNITYSDK_OFFSET(0x9B8F630)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Tool___c__DisplayClass92_0_TypeDefinitionIndex = 22329;

	class GameplayUtilities_Tool___c__DisplayClass92_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* onComplete; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOL___C__DISPLAYCLASS92_0__CTOR_OFFSET))(this);
		}

		::System::Void _EquipToolByMakeGuidWithCallback_b__0(::AC2FCAAC4A134200 EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::AC2FCAAC4A134200))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_TOOL___C__DISPLAYCLASS92_0__EQUIPTOOLBYMAKEGUIDWITHCALLBACK_B__0_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
