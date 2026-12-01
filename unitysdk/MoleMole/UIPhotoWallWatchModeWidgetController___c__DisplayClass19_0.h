#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENIAGLGLOMM;
namespace MoleMole { class UIPhotoWallWatchModeWidgetController; }

#define MOLEMOLE_UIPHOTOWALLWATCHMODEWIDGETCONTROLLER___C__DISPLAYCLASS19_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A5D8660)
#define MOLEMOLE_UIPHOTOWALLWATCHMODEWIDGETCONTROLLER___C__DISPLAYCLASS19_0__ONCLICKCHANGESHOWCALLBACK_B__0_OFFSET UNITYSDK_OFFSET(0x1A5D8AE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIPhotoWallWatchModeWidgetController___c__DisplayClass19_0_TypeDefinitionIndex = 41391;

	class UIPhotoWallWatchModeWidgetController___c__DisplayClass19_0 : public ::System::Object
	{
	public:
		::MoleMole::UIPhotoWallWatchModeWidgetController* __4__this; // 0x10
		::ENIAGLGLOMM* model; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOWALLWATCHMODEWIDGETCONTROLLER___C__DISPLAYCLASS19_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnClickChangeShowCallback_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOWALLWATCHMODEWIDGETCONTROLLER___C__DISPLAYCLASS19_0__ONCLICKCHANGESHOWCALLBACK_B__0_OFFSET))(this);
		}
	};
}
