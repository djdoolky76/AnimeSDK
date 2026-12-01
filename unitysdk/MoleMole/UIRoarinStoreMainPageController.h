#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIBaseController_FadeFlag.h"
#include "unitysdk/MoleMole/UIMainCityStorePageController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/GFFJFFCMDGN.h"

class MCPEAABIMHI;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }

#define MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x182E1390)
#define MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x182E1230)
#define MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER_ONBEFOREPLAYANIMATION_OFFSET UNITYSDK_OFFSET(0x182E1490)
#define MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x182E1240)
#define MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x182E12E0)
#define MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER_SETUIWINDOWSETTING_OFFSET UNITYSDK_OFFSET(0x182E1400)
#define MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x182E15D0)
#define MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER___BASE_ONBEFOREPLAYANIMATION_OFFSET UNITYSDK_OFFSET(0x182E15E0)
#define MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x182E1680)
#define MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x182E1720)
#define MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER___BASE_SETUIWINDOWSETTING_OFFSET UNITYSDK_OFFSET(0x182E1730)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoarinStoreMainPageController_TypeDefinitionIndex = 49871;

	class UIRoarinStoreMainPageController : public ::MoleMole::UIMainCityStorePageController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void SetUIWindowSetting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER_SETUIWINDOWSETTING_OFFSET))(this);
		}

		::System::Void OnBeforePlayAnimation(::MoleMole::UIBaseController_FadeFlag flag, ::System::String* anim)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController_FadeFlag, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER_ONBEFOREPLAYANIMATION_OFFSET))(this, flag, anim);
		}

		::System::Void __base_OnBeforePlayAnimation(::MoleMole::UIBaseController_FadeFlag P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController_FadeFlag, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER___BASE_ONBEFOREPLAYANIMATION_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void __base_SetUIWindowSetting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER___BASE_SETUIWINDOWSETTING_OFFSET))(this);
		}

		::MCPEAABIMHI* ALEDLFCFHEK()
		{
			return ((::MCPEAABIMHI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROARINSTOREMAINPAGECONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
