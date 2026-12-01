#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANMFELNCJDG;
namespace MoleMole { class UIFlipCardGameMainPageController; }

#define MOLEMOLE_UIFLIPCARDGAMEMAINPAGECONTROLLER___C__DISPLAYCLASS30_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1AA0C480)
#define MOLEMOLE_UIFLIPCARDGAMEMAINPAGECONTROLLER___C__DISPLAYCLASS30_0__FLIPCARDSUCCESSHANDLE_B__0_OFFSET UNITYSDK_OFFSET(0x1AA0C490)
#define MOLEMOLE_UIFLIPCARDGAMEMAINPAGECONTROLLER___C__DISPLAYCLASS30_0__FLIPCARDSUCCESSHANDLE_B__1_OFFSET UNITYSDK_OFFSET(0x1AA0C590)

namespace MoleMole
{
	inline static constexpr unsigned int UIFlipCardGameMainPageController___c__DisplayClass30_0_TypeDefinitionIndex = 50631;

	class UIFlipCardGameMainPageController___c__DisplayClass30_0 : public ::System::Object
	{
	public:
		::MoleMole::UIFlipCardGameMainPageController* __4__this; // 0x10
		::ANMFELNCJDG* flipCardInfo; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFLIPCARDGAMEMAINPAGECONTROLLER___C__DISPLAYCLASS30_0__CTOR_OFFSET))(this);
		}

		::System::Void _FlipCardSuccessHandle_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFLIPCARDGAMEMAINPAGECONTROLLER___C__DISPLAYCLASS30_0__FLIPCARDSUCCESSHANDLE_B__0_OFFSET))(this);
		}

		::System::Void _FlipCardSuccessHandle_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFLIPCARDGAMEMAINPAGECONTROLLER___C__DISPLAYCLASS30_0__FLIPCARDSUCCESSHANDLE_B__1_OFFSET))(this);
		}
	};
}
