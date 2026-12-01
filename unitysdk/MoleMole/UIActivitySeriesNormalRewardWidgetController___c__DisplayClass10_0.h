#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IIBAAOKGFBH.h"
#include "unitysdk/System/Object.h"

class KICNGBEOMDI;
namespace MoleMole { class UIActivitySeriesNormalRewardWidgetController; }

#define MOLEMOLE_UIACTIVITYSERIESNORMALREWARDWIDGETCONTROLLER___C__DISPLAYCLASS10_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C419790)
#define MOLEMOLE_UIACTIVITYSERIESNORMALREWARDWIDGETCONTROLLER___C__DISPLAYCLASS10_0__REFRESHVIEW_B__0_OFFSET UNITYSDK_OFFSET(0x1C4197A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivitySeriesNormalRewardWidgetController___c__DisplayClass10_0_TypeDefinitionIndex = 68213;

	class UIActivitySeriesNormalRewardWidgetController___c__DisplayClass10_0 : public ::System::Object
	{
	public:
		::MoleMole::UIActivitySeriesNormalRewardWidgetController* __4__this; // 0x10
		::KICNGBEOMDI* reward; // 0x18
		::IIBAAOKGFBH status; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSERIESNORMALREWARDWIDGETCONTROLLER___C__DISPLAYCLASS10_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshView_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYSERIESNORMALREWARDWIDGETCONTROLLER___C__DISPLAYCLASS10_0__REFRESHVIEW_B__0_OFFSET))(this);
		}
	};
}
