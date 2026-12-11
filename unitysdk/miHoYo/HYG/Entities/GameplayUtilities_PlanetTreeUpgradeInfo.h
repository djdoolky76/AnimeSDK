#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class Condition; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREEUPGRADEINFO_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0x9B1A9F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREEUPGRADEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x9B1AAD0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_PlanetTreeUpgradeInfo_TypeDefinitionIndex = 22248;

	class GameplayUtilities_PlanetTreeUpgradeInfo : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Proto::Condition*>* ConditionList; // 0x10
		::System::Boolean IsReceived; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREEUPGRADEINFO__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREEUPGRADEINFO_GET_ISFINISH_OFFSET))(this);
		}
	};
}
