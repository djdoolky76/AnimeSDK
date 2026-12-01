#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIStrategyGuidePageController; }

#define MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__DISPLAYCLASS145_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18FDE820)
#define MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__DISPLAYCLASS145_0__ONMAXLEVELRECOMMENDTOGGLECLICK_B__0_OFFSET UNITYSDK_OFFSET(0x18FDE830)

namespace MoleMole
{
	inline static constexpr unsigned int UIStrategyGuidePageController___c__DisplayClass145_0_TypeDefinitionIndex = 48652;

	class UIStrategyGuidePageController___c__DisplayClass145_0 : public ::System::Object
	{
	public:
		::MoleMole::UIStrategyGuidePageController* __4__this; // 0x10
		::System::Boolean newState; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__DISPLAYCLASS145_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnMaxLevelRecommendToggleClick_b__0(::System::Int32 ret)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__DISPLAYCLASS145_0__ONMAXLEVELRECOMMENDTOGGLECLICK_B__0_OFFSET))(this, ret);
		}
	};
}
