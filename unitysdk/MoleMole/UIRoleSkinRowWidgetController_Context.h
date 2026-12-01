#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/MoleMole/UIRoleSkinRowWidgetController_ERoleCardType.h"

class GBMDGBOCCGA;

#define MOLEMOLE_UIROLESKINROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x18FD3900)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleSkinRowWidgetController_Context_TypeDefinitionIndex = 86807;

	class UIRoleSkinRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::GBMDGBOCCGA* data; // 0x28
		::MoleMole::UIRoleSkinRowWidgetController_ERoleCardType roleCardType; // 0x30
		::System::Boolean isAvatarObtained; // 0x34
		::System::Boolean isGetMethodPreview; // 0x35

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLESKINROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
