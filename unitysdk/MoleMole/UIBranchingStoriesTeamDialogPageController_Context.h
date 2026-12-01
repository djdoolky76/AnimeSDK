#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIBRANCHINGSTORIESTEAMDIALOGPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x193D8490)

namespace MoleMole
{
	inline static constexpr unsigned int UIBranchingStoriesTeamDialogPageController_Context_TypeDefinitionIndex = 66424;

	class UIBranchingStoriesTeamDialogPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 SeasonId; // 0x28
		::System::Int32 CommissionId; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESTEAMDIALOGPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
