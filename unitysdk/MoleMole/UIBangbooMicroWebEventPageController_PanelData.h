#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIBANGBOOMICROWEBEVENTPAGECONTROLLER_PANELDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A9DC410)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangbooMicroWebEventPageController_PanelData_TypeDefinitionIndex = 94560;

	class UIBangbooMicroWebEventPageController_PanelData : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Boolean IsOpenHandBookOnClose; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOMICROWEBEVENTPAGECONTROLLER_PANELDATA__CTOR_OFFSET))(this);
		}
	};
}
