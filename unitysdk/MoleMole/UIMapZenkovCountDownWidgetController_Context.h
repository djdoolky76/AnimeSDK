#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIMAPZENKOVCOUNTDOWNWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19EA4FD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMapZenkovCountDownWidgetController_Context_TypeDefinitionIndex = 58004;

	class UIMapZenkovCountDownWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Boolean ShowLock; // 0x28
		::System::Boolean HideText; // 0x29
		::System::Boolean ShowIcon; // 0x2A
		::System::Boolean ShowBlink; // 0x2B
		::System::UInt32 TargetTimeMs; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAPZENKOVCOUNTDOWNWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
