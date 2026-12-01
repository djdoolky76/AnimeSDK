#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLALFADNLLJ.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class FJDHFOKIAAH;

#define MOLEMOLE_UIBALLGAMEOPTIONSDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x202A65C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBallGameOptionsDialogPopWindowController_Context_TypeDefinitionIndex = 98964;

	class UIBallGameOptionsDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::Il2CppArray<::DLALFADNLLJ>* Options; // 0x28
		::FJDHFOKIAAH* world; // 0x30
		::System::Boolean IsEventTypeOptions; // 0x38
		::System::Byte _padding0[0x3];
		::System::Int32 EventType; // 0x3C
		::System::Int32 EventID; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEOPTIONSDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
