#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace MoleMole { class UIZenkovWorkbenchRowWidgetController; }

#define MOLEMOLE_UIZENKOVWORKBENCHROWWIDGETCONTROLLER___C__DISPLAYCLASS20_0__CTOR_OFFSET UNITYSDK_OFFSET(0x12DCA410)
#define MOLEMOLE_UIZENKOVWORKBENCHROWWIDGETCONTROLLER___C__DISPLAYCLASS20_0__GATHERPRODUCT_B__0_OFFSET UNITYSDK_OFFSET(0x12DCA420)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovWorkbenchRowWidgetController___c__DisplayClass20_0_TypeDefinitionIndex = 52869;

	class UIZenkovWorkbenchRowWidgetController___c__DisplayClass20_0 : public ::System::Object
	{
	public:
		::LLCDNGJDBDO* gatherItem; // 0x10
		::MoleMole::UIZenkovWorkbenchRowWidgetController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHROWWIDGETCONTROLLER___C__DISPLAYCLASS20_0__CTOR_OFFSET))(this);
		}

		::System::Void _GatherProduct_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHROWWIDGETCONTROLLER___C__DISPLAYCLASS20_0__GATHERPRODUCT_B__0_OFFSET))(this);
		}
	};
}
