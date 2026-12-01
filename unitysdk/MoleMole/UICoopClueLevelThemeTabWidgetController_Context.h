#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOKPAOBELID_KKAKLLPLPDO.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UICOOPCLUELEVELTHEMETABWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19465C90)

namespace MoleMole
{
	inline static constexpr unsigned int UICoopClueLevelThemeTabWidgetController_Context_TypeDefinitionIndex = 85960;

	class UICoopClueLevelThemeTabWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EOKPAOBELID_KKAKLLPLPDO TargetTheme; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOOPCLUELEVELTHEMETABWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
