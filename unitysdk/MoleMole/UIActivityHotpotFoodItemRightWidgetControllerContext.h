#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class LDOHPOIHFBG;

#define MOLEMOLE_UIACTIVITYHOTPOTFOODITEMRIGHTWIDGETCONTROLLERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1CCA9850)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityHotpotFoodItemRightWidgetControllerContext_TypeDefinitionIndex = 45635;

	class UIActivityHotpotFoodItemRightWidgetControllerContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::LDOHPOIHFBG* FoodCfg; // 0x28
		::System::Single FoodScore; // 0x30
		::System::Boolean ShowBoilRoot; // 0x34
		::System::Byte _padding0[0x3];
		::System::Single BoilRatio; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYHOTPOTFOODITEMRIGHTWIDGETCONTROLLERCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
