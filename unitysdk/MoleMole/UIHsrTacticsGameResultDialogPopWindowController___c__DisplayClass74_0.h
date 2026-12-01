#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIHsrTacticsGameResultDialogPopWindowController; }
namespace System { class Action; }

#define MOLEMOLE_UIHSRTACTICSGAMERESULTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS74_0__CLOSERESULT_B__0_OFFSET UNITYSDK_OFFSET(0x1A768480)
#define MOLEMOLE_UIHSRTACTICSGAMERESULTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS74_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A768470)

namespace MoleMole
{
	inline static constexpr unsigned int UIHsrTacticsGameResultDialogPopWindowController___c__DisplayClass74_0_TypeDefinitionIndex = 69125;

	class UIHsrTacticsGameResultDialogPopWindowController___c__DisplayClass74_0 : public ::System::Object
	{
	public:
		::System::Action* callback; // 0x10
		::MoleMole::UIHsrTacticsGameResultDialogPopWindowController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSGAMERESULTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS74_0__CTOR_OFFSET))(this);
		}

		::System::Void _CloseResult_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSGAMERESULTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS74_0__CLOSERESULT_B__0_OFFSET))(this);
		}
	};
}
