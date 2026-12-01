#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class JCJMAJGJJHB;

#define MOLEMOLE_UIWORKBENCHROLEINFODIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x176E2070)

namespace MoleMole
{
	inline static constexpr unsigned int UIWorkBenchRoleInfoDialogPopWindowController_Context_TypeDefinitionIndex = 66855;

	class UIWorkBenchRoleInfoDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::JCJMAJGJJHB* template_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHROLEINFODIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
