#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class String; }

#define MOLEMOLE_UIHSRTACTICSINLEVELTIPSWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19ABF1F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHsrTacticsInLevelTipsWidgetController_Context_TypeDefinitionIndex = 84023;

	class UIHsrTacticsInLevelTipsWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* textKey; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSINLEVELTIPSWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
