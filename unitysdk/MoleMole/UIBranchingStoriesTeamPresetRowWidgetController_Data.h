#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class POPAFMLELHN;

#define MOLEMOLE_UIBRANCHINGSTORIESTEAMPRESETROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4489B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBranchingStoriesTeamPresetRowWidgetController_Data_TypeDefinitionIndex = 60299;

	class UIBranchingStoriesTeamPresetRowWidgetController_Data : public ::System::Object
	{
	public:
		::POPAFMLELHN* QuickTeam; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESTEAMPRESETROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
