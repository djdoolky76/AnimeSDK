#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UIHOLLOWINFOREPORTROWWIDGETCONTROLLER___C__DISPLAYCLASS6_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1A60C1C0)
#define MOLEMOLE_UIHOLLOWINFOREPORTROWWIDGETCONTROLLER___C__DISPLAYCLASS6_1__REFRESHVIEW_B__1_OFFSET UNITYSDK_OFFSET(0x1A60C1D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowInfoReportRowWidgetController___c__DisplayClass6_1_TypeDefinitionIndex = 75958;

	template <typename T>
	class UIHollowInfoReportRowWidgetController___c__DisplayClass6_1 : public ::System::Object
	{
	public:
		::System::Int32 reportId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWINFOREPORTROWWIDGETCONTROLLER___C__DISPLAYCLASS6_1__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshView_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWINFOREPORTROWWIDGETCONTROLLER___C__DISPLAYCLASS6_1__REFRESHVIEW_B__1_OFFSET))(this);
		}
	};
}
