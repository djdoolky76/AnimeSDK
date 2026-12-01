#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIBDBOIDICL;

#define MOLEMOLE_UITOWERDEFENSEPAGECONTROLLER___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13F8C720)
#define MOLEMOLE_UITOWERDEFENSEPAGECONTROLLER___C__DISPLAYCLASS7_0__ONUIINIT_B__1_OFFSET UNITYSDK_OFFSET(0x13F8C730)
#define MOLEMOLE_UITOWERDEFENSEPAGECONTROLLER___C__DISPLAYCLASS7_0__ONUIINIT_B__2_OFFSET UNITYSDK_OFFSET(0x13F8C760)

namespace MoleMole
{
	inline static constexpr unsigned int UITowerDefensePageController___c__DisplayClass7_0_TypeDefinitionIndex = 51182;

	class UITowerDefensePageController___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::BIBDBOIDICL* compBtnData; // 0x10
		::BIBDBOIDICL* compBtnDataRole; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITOWERDEFENSEPAGECONTROLLER___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnUIInit_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITOWERDEFENSEPAGECONTROLLER___C__DISPLAYCLASS7_0__ONUIINIT_B__1_OFFSET))(this);
		}

		::System::Void _OnUIInit_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITOWERDEFENSEPAGECONTROLLER___C__DISPLAYCLASS7_0__ONUIINIT_B__2_OFFSET))(this);
		}
	};
}
