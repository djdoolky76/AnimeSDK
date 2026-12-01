#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UISBRAFTERNOONTEATABWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x18FD44F0)

namespace MoleMole
{
	inline static constexpr unsigned int UISbrAfternoonTeaTabWidgetController_Context_TypeDefinitionIndex = 55243;

	class UISbrAfternoonTeaTabWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISBRAFTERNOONTEATABWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
