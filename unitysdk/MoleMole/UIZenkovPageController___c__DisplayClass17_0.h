#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovPageController; }
namespace MoleMole { class UIZenkovSeasonResultPopWindowController; }
namespace System { class Action; }

#define MOLEMOLE_UIZENKOVPAGECONTROLLER___C__DISPLAYCLASS17_0__CTOR_OFFSET UNITYSDK_OFFSET(0x12DC42D0)
#define MOLEMOLE_UIZENKOVPAGECONTROLLER___C__DISPLAYCLASS17_0__REGISTERSEASONRESULTCLOSECALLBACK_B__0_OFFSET UNITYSDK_OFFSET(0x12DC42E0)
#define MOLEMOLE_UIZENKOVPAGECONTROLLER___C__DISPLAYCLASS17_0__REGISTERSEASONRESULTCLOSECALLBACK_B__1_OFFSET UNITYSDK_OFFSET(0x12DC4470)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovPageController___c__DisplayClass17_0_TypeDefinitionIndex = 92297;

	class UIZenkovPageController___c__DisplayClass17_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovPageController* __4__this; // 0x10
		::MoleMole::UIZenkovSeasonResultPopWindowController* seasonResult; // 0x18
		::System::Action* cleanup; // 0x20
		::System::Action* onClosed; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPAGECONTROLLER___C__DISPLAYCLASS17_0__CTOR_OFFSET))(this);
		}

		::System::Void _RegisterSeasonResultCloseCallback_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPAGECONTROLLER___C__DISPLAYCLASS17_0__REGISTERSEASONRESULTCLOSECALLBACK_B__0_OFFSET))(this);
		}

		::System::Void _RegisterSeasonResultCloseCallback_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPAGECONTROLLER___C__DISPLAYCLASS17_0__REGISTERSEASONRESULTCLOSECALLBACK_B__1_OFFSET))(this);
		}
	};
}
