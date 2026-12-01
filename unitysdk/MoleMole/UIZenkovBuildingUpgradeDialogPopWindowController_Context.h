#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class INBFNMJMPPE;
namespace MoleMole { class UIZenkovControlCenterPageController; }

#define MOLEMOLE_UIZENKOVBUILDINGUPGRADEDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1938C8C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovBuildingUpgradeDialogPopWindowController_Context_TypeDefinitionIndex = 59993;

	class UIZenkovBuildingUpgradeDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MoleMole::UIZenkovControlCenterPageController* Ctrl; // 0x28
		::INBFNMJMPPE* BuildingData; // 0x30
		::System::Int32 DstLevel; // 0x38
		::System::Int32 Level; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBUILDINGUPGRADEDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
