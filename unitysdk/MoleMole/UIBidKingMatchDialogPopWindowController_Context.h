#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class NKNOABFCNPI;

#define MOLEMOLE_UIBIDKINGMATCHDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A9E70F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingMatchDialogPopWindowController_Context_TypeDefinitionIndex = 69138;

	class UIBidKingMatchDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::NKNOABFCNPI* MatchData; // 0x28
		::System::Int64 BeginTimeStamp; // 0x30
		::System::Boolean CanCancel; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGMATCHDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
