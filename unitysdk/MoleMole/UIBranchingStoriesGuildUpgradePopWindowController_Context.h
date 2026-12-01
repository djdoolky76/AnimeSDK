#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIBranchingStoriesGuildUpgradePopWindowController_DisplayMode.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1CCD4A20)

namespace MoleMole
{
	inline static constexpr unsigned int UIBranchingStoriesGuildUpgradePopWindowController_Context_TypeDefinitionIndex = 49645;

	class UIBranchingStoriesGuildUpgradePopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 PreviousRank; // 0x28
		::System::Int32 CurrentRank; // 0x2C
		::System::Int32 SeasonId; // 0x30
		::MoleMole::UIBranchingStoriesGuildUpgradePopWindowController_DisplayMode Mode; // 0x34
		::System::Int32 BondId; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
