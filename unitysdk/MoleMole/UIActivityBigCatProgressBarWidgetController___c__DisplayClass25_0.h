#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIActivityBigCatProgressBarWidgetController; }

#define MOLEMOLE_UIACTIVITYBIGCATPROGRESSBARWIDGETCONTROLLER___C__DISPLAYCLASS25_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1868E950)
#define MOLEMOLE_UIACTIVITYBIGCATPROGRESSBARWIDGETCONTROLLER___C__DISPLAYCLASS25_0__REFRESHTASTYPROGRESS_B__0_OFFSET UNITYSDK_OFFSET(0x1868E960)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityBigCatProgressBarWidgetController___c__DisplayClass25_0_TypeDefinitionIndex = 53539;

	class UIActivityBigCatProgressBarWidgetController___c__DisplayClass25_0 : public ::System::Object
	{
	public:
		::MoleMole::UIActivityBigCatProgressBarWidgetController* __4__this; // 0x10
		::System::Int32 index; // 0x18
		::System::Boolean isOneItemProgress; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBIGCATPROGRESSBARWIDGETCONTROLLER___C__DISPLAYCLASS25_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshTastyProgress_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBIGCATPROGRESSBARWIDGETCONTROLLER___C__DISPLAYCLASS25_0__REFRESHTASTYPROGRESS_B__0_OFFSET))(this);
		}
	};
}
