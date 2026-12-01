#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JNHKEENAHLC;
class KICNGBEOMDI;
class OKDKNEJEKLP;

#define MOLEMOLE_UIFOODTRUCKTASKROWWIDGETCONTROLLER___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A83B4E0)
#define MOLEMOLE_UIFOODTRUCKTASKROWWIDGETCONTROLLER___C__DISPLAYCLASS5_0__ONSCROLLITEMUPDATE_B__0_OFFSET UNITYSDK_OFFSET(0x1A83BBA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIFoodTruckTaskRowWidgetController___c__DisplayClass5_0_TypeDefinitionIndex = 65165;

	class UIFoodTruckTaskRowWidgetController___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::OKDKNEJEKLP* task; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFOODTRUCKTASKROWWIDGETCONTROLLER___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::JNHKEENAHLC* _OnScrollItemUpdate_b__0(::KICNGBEOMDI* x)
		{
			return ((::JNHKEENAHLC*(*)(::PVOID, ::KICNGBEOMDI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFOODTRUCKTASKROWWIDGETCONTROLLER___C__DISPLAYCLASS5_0__ONSCROLLITEMUPDATE_B__0_OFFSET))(this, x);
		}
	};
}
