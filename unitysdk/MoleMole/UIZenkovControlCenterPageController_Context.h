#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDHFNJEKMIM.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIZENKOVCONTROLCENTERPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x140A04F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovControlCenterPageController_Context_TypeDefinitionIndex = 43435;

	class UIZenkovControlCenterPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::BDHFNJEKMIM InitBuildingType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVCONTROLCENTERPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
