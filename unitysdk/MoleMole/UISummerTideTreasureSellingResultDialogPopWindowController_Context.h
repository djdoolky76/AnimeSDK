#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DGMDHFOLJIA.h"
#include "unitysdk/HAGOEGAEGEK.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UISUMMERTIDETREASURESELLINGRESULTDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x172DAF40)

namespace MoleMole
{
	inline static constexpr unsigned int UISummerTideTreasureSellingResultDialogPopWindowController_Context_TypeDefinitionIndex = 77105;

	class UISummerTideTreasureSellingResultDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::HAGOEGAEGEK WorldHandle; // 0x28
		::DGMDHFOLJIA StageType; // 0x38
		::System::Int32 TotalScore; // 0x3C
		::System::Int32 BeforeScore; // 0x40
		::System::Int32 Limit; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMERTIDETREASURESELLINGRESULTDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
