#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIScaryNightInLevelBaseCardWidgetController_Context.h"

template <typename T> class IPPLCLPPPNI_1;

#define MOLEMOLE_UISCARYNIGHTINLEVELTIDYCARDWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A5F4740)

namespace MoleMole
{
	inline static constexpr unsigned int UIScaryNightInLevelTidyCardWidgetController_Context_TypeDefinitionIndex = 95062;

	class UIScaryNightInLevelTidyCardWidgetController_Context : public ::MoleMole::UIScaryNightInLevelBaseCardWidgetController_Context
	{
	public:
		::IPPLCLPPPNI_1<::System::Boolean>* IsSwapReady; // 0x38
		::IPPLCLPPPNI_1<::System::Int32>* SelectedIndex; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTINLEVELTIDYCARDWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
