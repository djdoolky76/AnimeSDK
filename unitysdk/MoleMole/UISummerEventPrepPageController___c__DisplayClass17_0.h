#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIBDBOIDICL;
namespace MoleMole { class UISummerEventPrepPageController; }

#define MOLEMOLE_UISUMMEREVENTPREPPAGECONTROLLER___C__DISPLAYCLASS17_0__CTOR_OFFSET UNITYSDK_OFFSET(0x12B3B530)
#define MOLEMOLE_UISUMMEREVENTPREPPAGECONTROLLER___C__DISPLAYCLASS17_0__ONUIINIT_B__0_OFFSET UNITYSDK_OFFSET(0x12B3B540)
#define MOLEMOLE_UISUMMEREVENTPREPPAGECONTROLLER___C__DISPLAYCLASS17_0__ONUIINIT_B__1_OFFSET UNITYSDK_OFFSET(0x12B3B580)

namespace MoleMole
{
	inline static constexpr unsigned int UISummerEventPrepPageController___c__DisplayClass17_0_TypeDefinitionIndex = 92428;

	class UISummerEventPrepPageController___c__DisplayClass17_0 : public ::System::Object
	{
	public:
		::MoleMole::UISummerEventPrepPageController* __4__this; // 0x10
		::BIBDBOIDICL* compBtnDataSkin; // 0x18
		::BIBDBOIDICL* compBtnData; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMEREVENTPREPPAGECONTROLLER___C__DISPLAYCLASS17_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnUIInit_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMEREVENTPREPPAGECONTROLLER___C__DISPLAYCLASS17_0__ONUIINIT_B__0_OFFSET))(this);
		}

		::System::Void _OnUIInit_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMEREVENTPREPPAGECONTROLLER___C__DISPLAYCLASS17_0__ONUIINIT_B__1_OFFSET))(this);
		}
	};
}
