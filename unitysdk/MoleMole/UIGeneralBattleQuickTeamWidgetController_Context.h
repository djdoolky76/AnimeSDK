#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class EDLFOGPCNKM;

#define MOLEMOLE_UIGENERALBATTLEQUICKTEAMWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19AFC6A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralBattleQuickTeamWidgetController_Context_TypeDefinitionIndex = 53740;

	class UIGeneralBattleQuickTeamWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EDLFOGPCNKM* teamData; // 0x28
		::System::Boolean isOpenBuddy; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALBATTLEQUICKTEAMWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
