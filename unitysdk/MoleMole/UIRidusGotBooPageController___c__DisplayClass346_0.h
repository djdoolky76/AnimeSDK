#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace MoleMole { class UIRidusGotBooPageController; }
namespace MoleMole { class UIRidusGotBooResultPageControllerContext; }

#define MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS346_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A2915D0)
#define MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS346_0__DELAYFADEOUTUIANDPOPRESULTPAGE_B__0_OFFSET UNITYSDK_OFFSET(0x1A2915E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRidusGotBooPageController___c__DisplayClass346_0_TypeDefinitionIndex = 83586;

	class UIRidusGotBooPageController___c__DisplayClass346_0 : public ::System::Object
	{
	public:
		::MoleMole::UIRidusGotBooResultPageControllerContext* ctx; // 0x10
		::MoleMole::UIRidusGotBooPageController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS346_0__CTOR_OFFSET))(this);
		}

		::System::Void _DelayFadeoutUIAndPopResultPage_b__0(::CAJPOMFEFDH* msg)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS346_0__DELAYFADEOUTUIANDPOPRESULTPAGE_B__0_OFFSET))(this, msg);
		}
	};
}
