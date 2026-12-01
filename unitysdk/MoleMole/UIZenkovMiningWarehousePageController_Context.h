#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIZENKOVMININGWAREHOUSEPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x13E417F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMiningWarehousePageController_Context_TypeDefinitionIndex = 64056;

	class UIZenkovMiningWarehousePageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGWAREHOUSEPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
