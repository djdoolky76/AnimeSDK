#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class EHKAKHCIPKA;
class FEJKBKIDLEA;
class LHAKNNFFPPC;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER_AIOCFFCCFBH_OFFSET UNITYSDK_OFFSET(0x1B486FB0)
#define MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER_ENABIJLNDCC_OFFSET UNITYSDK_OFFSET(0x1B486F10)
#define MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER_FBPPHBLECBF_OFFSET UNITYSDK_OFFSET(0x1B4864D0)
#define MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER_JOPKCFIPJDO_OFFSET UNITYSDK_OFFSET(0x1B487060)
#define MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1B4862B0)
#define MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B486340)
#define MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B486180)
#define MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B486240)
#define MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0x1B4863D0)
#define MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B486C70)
#define MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1B486CD0)
#define MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B486D60)
#define MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1B486DF0)
#define MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1B486E80)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityVideoTabWidgetController_TypeDefinitionIndex = 73162;

	class UIActivityVideoTabWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::LHAKNNFFPPC* _view; // 0x2B8
		::UnityEngine::RectTransform* FBIOCLEMCJF; // 0x2C0
		::UnityEngine::RectTransform* KIDJDADFNPC; // 0x2C8
		::System::Action_1<::System::Int32>* HOCEOBBEANI; // 0x2D0
		::FEJKBKIDLEA* KGNFNIBJGHP; // 0x2D8
		::EHKAKHCIPKA* AENGKENKDLC; // 0x2E0
		::System::Int32 NBPPNHANJKF; // 0x2E8
		::System::Boolean ENIGAFHFABP; // 0x2EC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void RefreshView(::EHKAKHCIPKA* activityBaseData, ::UnityEngine::RectTransform* videoRoot, ::UnityEngine::RectTransform* activityRoot, ::System::Action_1<::System::Int32>* onTabSelected)
		{
			return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER_REFRESHVIEW_OFFSET))(this, activityBaseData, videoRoot, activityRoot, onTabSelected);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void ENABIJLNDCC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER_ENABIJLNDCC_OFFSET))(this);
		}

		::System::Void FBPPHBLECBF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER_FBPPHBLECBF_OFFSET))(this);
		}

		::System::Void AIOCFFCCFBH(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER_AIOCFFCCFBH_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void JOPKCFIPJDO(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYVIDEOTABWIDGETCONTROLLER_JOPKCFIPJDO_OFFSET))(this, BIOCAHKFBAA);
		}
	};
}
