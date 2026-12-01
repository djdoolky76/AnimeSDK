#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class HackEntrySubSystem_HackTarget; }
namespace MoleMole { class UIInLevelCameraHackChildWindowController; }

#define MOLEMOLE_UIINLEVELCAMERAHACKCHILDWINDOWCONTROLLER___C__DISPLAYCLASS27_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A2D6760)
#define MOLEMOLE_UIINLEVELCAMERAHACKCHILDWINDOWCONTROLLER___C__DISPLAYCLASS27_0__SHOWSCANDETAILBEFOREAUTOSCAN_B__0_OFFSET UNITYSDK_OFFSET(0x1A2D6770)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelCameraHackChildWindowController___c__DisplayClass27_0_TypeDefinitionIndex = 69180;

	class UIInLevelCameraHackChildWindowController___c__DisplayClass27_0 : public ::System::Object
	{
	public:
		::MoleMole::UIInLevelCameraHackChildWindowController* __4__this; // 0x10
		::MoleMole::HackEntrySubSystem_HackTarget* target; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELCAMERAHACKCHILDWINDOWCONTROLLER___C__DISPLAYCLASS27_0__CTOR_OFFSET))(this);
		}

		::System::Void _ShowScanDetailBeforeAutoScan_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELCAMERAHACKCHILDWINDOWCONTROLLER___C__DISPLAYCLASS27_0__SHOWSCANDETAILBEFOREAUTOSCAN_B__0_OFFSET))(this);
		}
	};
}
