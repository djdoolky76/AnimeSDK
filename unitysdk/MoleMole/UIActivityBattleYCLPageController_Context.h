#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIActivityBattleYCLPageController_PageState.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/PMIJEGNGJLI_PIJIMKMCLFJ.h"
#include "unitysdk/PMIJEGNGJLI_PPJDKOCGIBK.h"

#define MOLEMOLE_UIACTIVITYBATTLEYCLPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B0E03F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityBattleYCLPageController_Context_TypeDefinitionIndex = 57113;

	class UIActivityBattleYCLPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MoleMole::UIActivityBattleYCLPageController_PageState pageState; // 0x28
		::System::Int32 activityID; // 0x2C
		::PMIJEGNGJLI_PIJIMKMCLFJ activityBattleSubType; // 0x30
		::System::Int32 questID; // 0x34
		::PMIJEGNGJLI_PPJDKOCGIBK activityBattleType; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBATTLEYCLPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
