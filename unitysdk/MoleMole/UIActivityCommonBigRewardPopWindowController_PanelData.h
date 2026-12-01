#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class EHKAKHCIPKA;

#define MOLEMOLE_UIACTIVITYCOMMONBIGREWARDPOPWINDOWCONTROLLER_PANELDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C51DFB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityCommonBigRewardPopWindowController_PanelData_TypeDefinitionIndex = 87867;

	class UIActivityCommonBigRewardPopWindowController_PanelData : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EHKAKHCIPKA* ActivityData; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYCOMMONBIGREWARDPOPWINDOWCONTROLLER_PANELDATA__CTOR_OFFSET))(this);
		}
	};
}
