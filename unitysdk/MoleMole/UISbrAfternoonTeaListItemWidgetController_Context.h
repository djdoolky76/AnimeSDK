#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { template <typename T> class Action_1; }
template <typename T> class IPPLCLPPPNI_1;

#define MOLEMOLE_UISBRAFTERNOONTEALISTITEMWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x18AE7690)

namespace MoleMole
{
	inline static constexpr unsigned int UISbrAfternoonTeaListItemWidgetController_Context_TypeDefinitionIndex = 56158;

	class UISbrAfternoonTeaListItemWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::IPPLCLPPPNI_1<::System::Int32>* SelectedIndex; // 0x28
		::System::Action_1<::System::Int32>* OnClick; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISBRAFTERNOONTEALISTITEMWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
