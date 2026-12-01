#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UIHANDBOOKITEMWIDGETCONTROLLER___C__DISPLAYCLASS9_1__CTOR_OFFSET UNITYSDK_OFFSET(0x170CA9E0)
#define MOLEMOLE_UIHANDBOOKITEMWIDGETCONTROLLER___C__DISPLAYCLASS9_1__ONSCROLLITEMUPDATE_B__6_OFFSET UNITYSDK_OFFSET(0x170CA9F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookItemWidgetController___c__DisplayClass9_1_TypeDefinitionIndex = 48906;

	template <typename T>
	class UIHandBookItemWidgetController___c__DisplayClass9_1 : public ::System::Object
	{
	public:
		::System::Int32 target; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKITEMWIDGETCONTROLLER___C__DISPLAYCLASS9_1__CTOR_OFFSET))(this);
		}

		::System::Void _OnScrollItemUpdate_b__6()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKITEMWIDGETCONTROLLER___C__DISPLAYCLASS9_1__ONSCROLLITEMUPDATE_B__6_OFFSET))(this);
		}
	};
}
