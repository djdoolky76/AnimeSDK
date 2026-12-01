#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class AEHJHECAEKN;
namespace System { class Action; }

#define MOLEMOLE_UIBIDKINGPAGEROLEROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE32990)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingPageRoleRowWidgetController_Context_TypeDefinitionIndex = 92293;

	class UIBidKingPageRoleRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* ClickAction; // 0x28
		::AEHJHECAEKN* PlayerData; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPAGEROLEROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
