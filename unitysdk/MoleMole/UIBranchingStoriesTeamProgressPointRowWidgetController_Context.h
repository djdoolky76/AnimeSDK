#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELMODFPNLEE.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIBRANCHINGSTORIESTEAMPROGRESSPOINTROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A805F10)

namespace MoleMole
{
	inline static constexpr unsigned int UIBranchingStoriesTeamProgressPointRowWidgetController_Context_TypeDefinitionIndex = 95314;

	class UIBranchingStoriesTeamProgressPointRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::ELMODFPNLEE Rank; // 0x28
		::System::Int32 TargetScore; // 0x2C
		::System::Boolean IsReached; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESTEAMPROGRESSPOINTROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
