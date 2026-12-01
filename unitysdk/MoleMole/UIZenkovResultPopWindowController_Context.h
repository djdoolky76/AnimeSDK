#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class AKLGHPMENAL;
class MOCIEOOKKLD;

#define MOLEMOLE_UIZENKOVRESULTPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x193A5AB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovResultPopWindowController_Context_TypeDefinitionIndex = 46088;

	class UIZenkovResultPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MOCIEOOKKLD* GameContext; // 0x28
		::AKLGHPMENAL* DirectNotify; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVRESULTPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
