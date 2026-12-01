#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class EOIDEOHJLFN;

#define MOLEMOLE_UIGENERALBATTLEQUICKTASKWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x196C22D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralBattleQuickTaskWidgetController_Context_TypeDefinitionIndex = 80619;

	class UIGeneralBattleQuickTaskWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EOIDEOHJLFN* challengeConfig; // 0x28
		::System::Int32 levelAbilityId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBATTLEQUICKTASKWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
