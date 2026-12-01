#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIInLevelLinkZoneInfoPanelChildWindowController_LinkZoneEnergyOperateDataModify_EType.h"
#include "unitysdk/OAPNBKCIHJF.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelLinkZoneInfoPanelChildWindowController_LinkZoneEnergyOperateDataModify_TypeDefinitionIndex = 42232;

	struct alignas(4) UIInLevelLinkZoneInfoPanelChildWindowController_LinkZoneEnergyOperateDataModify
	{
		::MoleMole::UIInLevelLinkZoneInfoPanelChildWindowController_LinkZoneEnergyOperateDataModify_EType Type; // 0x10
		::OAPNBKCIHJF Data; // 0x14
	};
}
