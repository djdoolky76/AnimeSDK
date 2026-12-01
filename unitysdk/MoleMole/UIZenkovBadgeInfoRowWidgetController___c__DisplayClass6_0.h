#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AJHCIKMLGKG;
class NHBDBMHJDCI;

#define MOLEMOLE_UIZENKOVBADGEINFOROWWIDGETCONTROLLER___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1938C380)
#define MOLEMOLE_UIZENKOVBADGEINFOROWWIDGETCONTROLLER___C__DISPLAYCLASS6_0__ISCURRENTMEDAL_B__0_OFFSET UNITYSDK_OFFSET(0x1938C390)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovBadgeInfoRowWidgetController___c__DisplayClass6_0_TypeDefinitionIndex = 55892;

	class UIZenkovBadgeInfoRowWidgetController___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::AJHCIKMLGKG* seasonConfig; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBADGEINFOROWWIDGETCONTROLLER___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _IsCurrentMedal_b__0(::NHBDBMHJDCI* m)
		{
			return ((::System::Boolean(*)(::PVOID, ::NHBDBMHJDCI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBADGEINFOROWWIDGETCONTROLLER___C__DISPLAYCLASS6_0__ISCURRENTMEDAL_B__0_OFFSET))(this, m);
		}
	};
}
