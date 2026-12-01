#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class String; }

#define MOLEMOLE_UIBRANCHINGSTORIESBONDTAGROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BF42420)

namespace MoleMole
{
	inline static constexpr unsigned int UIBranchingStoriesBondTagRowWidgetController_Context_TypeDefinitionIndex = 56017;

	class UIBranchingStoriesBondTagRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* TagName; // 0x28
		::System::Boolean IsBlindBox; // 0x30
		::System::Boolean IsEmpty; // 0x31

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESBONDTAGROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
