#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AJHCIKMLGKG;
class NHBDBMHJDCI;

#define MOLEMOLE_UIZENKOVSEASONSHAREWIDGETCONTROLLER___C__DISPLAYCLASS14_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1AB4F0)
#define MOLEMOLE_UIZENKOVSEASONSHAREWIDGETCONTROLLER___C__DISPLAYCLASS14_1__SETUPSHARECONTENT_B__1_OFFSET UNITYSDK_OFFSET(0x1B1AB500)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovSeasonShareWidgetController___c__DisplayClass14_1_TypeDefinitionIndex = 57127;

	template <typename T>
	class UIZenkovSeasonShareWidgetController___c__DisplayClass14_1 : public ::System::Object
	{
	public:
		::AJHCIKMLGKG* curSeasonConfig; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSEASONSHAREWIDGETCONTROLLER___C__DISPLAYCLASS14_1__CTOR_OFFSET))(this);
		}

		::System::Boolean _SetupShareContent_b__1(::NHBDBMHJDCI* m)
		{
			return ((::System::Boolean(*)(::PVOID, ::NHBDBMHJDCI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSEASONSHAREWIDGETCONTROLLER___C__DISPLAYCLASS14_1__SETUPSHARECONTENT_B__1_OFFSET))(this, m);
		}
	};
}
