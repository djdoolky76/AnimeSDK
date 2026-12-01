#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPPJLDJKNJE.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UITabBtnCameraModeWidgetController_Data; }

#define MOLEMOLE_UIMAINCITYCAMERACONTROLCHILDWINDOWCONTROLLER___C__DISPLAYCLASS64_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B4A8620)
#define MOLEMOLE_UIMAINCITYCAMERACONTROLCHILDWINDOWCONTROLLER___C__DISPLAYCLASS64_0__FINDDEPTHOFFIELDTARGETMODETABINDEX_B__0_OFFSET UNITYSDK_OFFSET(0x1B4A8630)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCityCameraControlChildWindowController___c__DisplayClass64_0_TypeDefinitionIndex = 54929;

	class UIMainCityCameraControlChildWindowController___c__DisplayClass64_0 : public ::System::Object
	{
	public:
		::IPPJLDJKNJE mode; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCAMERACONTROLCHILDWINDOWCONTROLLER___C__DISPLAYCLASS64_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _FindDepthOfFieldTargetModeTabIndex_b__0(::MoleMole::UITabBtnCameraModeWidgetController_Data* data)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UITabBtnCameraModeWidgetController_Data*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCAMERACONTROLCHILDWINDOWCONTROLLER___C__DISPLAYCLASS64_0__FINDDEPTHOFFIELDTARGETMODETABINDEX_B__0_OFFSET))(this, data);
		}
	};
}
