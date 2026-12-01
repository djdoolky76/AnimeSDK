#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GHBKGIADOKO.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIINLEVELTIMERWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B760000)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelTimerWidgetController_Context_TypeDefinitionIndex = 84221;

	class UIInLevelTimerWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::GHBKGIADOKO LDdata; // 0x28

		::System::Void _ctor(::GHBKGIADOKO LDdata)
		{
			return ((::System::Void(*)(::PVOID, ::GHBKGIADOKO))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELTIMERWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this, LDdata);
		}
	};
}
