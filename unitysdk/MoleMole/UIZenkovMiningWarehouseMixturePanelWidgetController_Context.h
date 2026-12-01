#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class CMCHGKJMHBP;

#define MOLEMOLE_UIZENKOVMININGWAREHOUSEMIXTUREPANELWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x14FB9130)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMiningWarehouseMixturePanelWidgetController_Context_TypeDefinitionIndex = 76267;

	class UIZenkovMiningWarehouseMixturePanelWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::Il2CppArray<::CMCHGKJMHBP*>* SelectedCards; // 0x28
		::System::Boolean CanCompose; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 ResultItemId; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGWAREHOUSEMIXTUREPANELWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
