#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class HeatingValueSubSystem; }
namespace MoleMole { class UIGeneralNewsBubbleRowWidgetController; }

#define MOLEMOLE_UIGENERALNEWSBUBBLEROWWIDGETCONTROLLER___C__DISPLAYCLASS265_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1948FD60)
#define MOLEMOLE_UIGENERALNEWSBUBBLEROWWIDGETCONTROLLER___C__DISPLAYCLASS265_0__UPDATEHEATVALUE_B__0_OFFSET UNITYSDK_OFFSET(0x1948FD70)
#define MOLEMOLE_UIGENERALNEWSBUBBLEROWWIDGETCONTROLLER___C__DISPLAYCLASS265_0__UPDATEHEATVALUE_B__1_OFFSET UNITYSDK_OFFSET(0x1948FD90)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralNewsBubbleRowWidgetController___c__DisplayClass265_0_TypeDefinitionIndex = 82637;

	class UIGeneralNewsBubbleRowWidgetController___c__DisplayClass265_0 : public ::System::Object
	{
	public:
		::MoleMole::UIGeneralNewsBubbleRowWidgetController* __4__this; // 0x10
		::MoleMole::HeatingValueSubSystem* sub; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEROWWIDGETCONTROLLER___C__DISPLAYCLASS265_0__CTOR_OFFSET))(this);
		}

		::System::Single _UpdateHeatValue_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEROWWIDGETCONTROLLER___C__DISPLAYCLASS265_0__UPDATEHEATVALUE_B__0_OFFSET))(this);
		}

		::System::Void _UpdateHeatValue_b__1(::System::Single v)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEROWWIDGETCONTROLLER___C__DISPLAYCLASS265_0__UPDATEHEATVALUE_B__1_OFFSET))(this, v);
		}
	};
}
