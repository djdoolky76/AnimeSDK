#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AICHDPDCBGI;
class KCHFHDMHNJG;
namespace MoleMole { class UIPhotoSettingChildWindowController; }
namespace MoleMole { class UIPhotoSettingFrameRowWidgetController_Data; }

#define MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER___C__DISPLAYCLASS18_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A03F590)
#define MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER___C__DISPLAYCLASS18_0__REFRESHFRAMEDATA_B__1_OFFSET UNITYSDK_OFFSET(0x1A03F5A0)
#define MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER___C__DISPLAYCLASS18_0__REFRESHFRAMEDATA_B__2_OFFSET UNITYSDK_OFFSET(0x1A03F5E0)
#define MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER___C__DISPLAYCLASS18_0__REFRESHFRAMEDATA_B__5_OFFSET UNITYSDK_OFFSET(0x1A03F610)

namespace MoleMole
{
	inline static constexpr unsigned int UIPhotoSettingChildWindowController___c__DisplayClass18_0_TypeDefinitionIndex = 54884;

	class UIPhotoSettingChildWindowController___c__DisplayClass18_0 : public ::System::Object
	{
	public:
		::MoleMole::UIPhotoSettingChildWindowController* __4__this; // 0x10
		::KCHFHDMHNJG* tipRuntime; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER___C__DISPLAYCLASS18_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _RefreshFrameData_b__1(::AICHDPDCBGI* frame)
		{
			return ((::System::Boolean(*)(::PVOID, ::AICHDPDCBGI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER___C__DISPLAYCLASS18_0__REFRESHFRAMEDATA_B__1_OFFSET))(this, frame);
		}

		::System::Boolean _RefreshFrameData_b__2(::AICHDPDCBGI* frame)
		{
			return ((::System::Boolean(*)(::PVOID, ::AICHDPDCBGI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER___C__DISPLAYCLASS18_0__REFRESHFRAMEDATA_B__2_OFFSET))(this, frame);
		}

		::MoleMole::UIPhotoSettingFrameRowWidgetController_Data* _RefreshFrameData_b__5(::AICHDPDCBGI* frame)
		{
			return ((::MoleMole::UIPhotoSettingFrameRowWidgetController_Data*(*)(::PVOID, ::AICHDPDCBGI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOSETTINGCHILDWINDOWCONTROLLER___C__DISPLAYCLASS18_0__REFRESHFRAMEDATA_B__5_OFFSET))(this, frame);
		}
	};
}
