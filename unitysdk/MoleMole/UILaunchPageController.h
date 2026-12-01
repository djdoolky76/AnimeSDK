#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

class GGMJDPEAPFB;
class LOGKGHOKKFF;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI { class RawImage; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }

#define MOLEMOLE_UILAUNCHPAGECONTROLLER_ADGJCKANLMA_OFFSET UNITYSDK_OFFSET(0x1C319EA0)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER_AMCLLMMFFAB_OFFSET UNITYSDK_OFFSET(0x1C319B20)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER_BFEKLAAHDHI_OFFSET UNITYSDK_OFFSET(0x1C319D90)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER_DEPFNJLDLMN_OFFSET UNITYSDK_OFFSET(0x1C319820)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER_DODKDDOHNAC_OFFSET UNITYSDK_OFFSET(0x1C31A7C0)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER_GDOMLOKBCDH_OFFSET UNITYSDK_OFFSET(0x1C319F50)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1C318490)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER_GHOLMNBPKIN_OFFSET UNITYSDK_OFFSET(0x1C31A210)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER_GKMCKMCGGDG_OFFSET UNITYSDK_OFFSET(0x1C319FF0)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER_HCAICGAOOBO_OFFSET UNITYSDK_OFFSET(0x1C31A680)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER_JICKLCFDDNK_OFFSET UNITYSDK_OFFSET(0x1C319B60)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER_KCDGIOEGOMA_OFFSET UNITYSDK_OFFSET(0x1C3195C0)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER_KMMCJMPAHHJ_OFFSET UNITYSDK_OFFSET(0x1C318560)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C3189E0)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x1C318A70)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1C318500)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C3193A0)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C318BF0)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER_POMBKDHEHLI_OFFSET UNITYSDK_OFFSET(0x1C31A200)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER_SETUIWINDOWSETTING_OFFSET UNITYSDK_OFFSET(0x1C3184A0)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3193F0)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C319440)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER___BASE_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x1C3194D0)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1C319500)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C319510)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C319520)
#define MOLEMOLE_UILAUNCHPAGECONTROLLER___BASE_SETUIWINDOWSETTING_OFFSET UNITYSDK_OFFSET(0x1C319530)

namespace MoleMole
{
	inline static constexpr unsigned int UILaunchPageController_TypeDefinitionIndex = 54893;

	class UILaunchPageController : public ::MoleMole::UIWindowController
	{
	public:
		::System::Single waitSkipTime; // 0x318
		::System::Boolean IBDBHDHDEIE; // 0x31C
		::System::Byte _padding0[0x3];
		::UnityEngine::UI::Extension::UIButtonEx* LGJILGMPHKL; // 0x320
		::GGMJDPEAPFB* _view; // 0x328
		::UnityEngine::Animation* GCDPBAGDLNB; // 0x330
		::UnityEngine::Animation* KEDKFDMEGJJ; // 0x338
		::UnityEngine::Animation* EIJBEMHCCOC; // 0x340
		::System::Single CLFAFBNNGCP; // 0x348
		::System::Byte _padding1[0x4];
		::LOGKGHOKKFF* NMOLEHOAPDJ; // 0x350
		::UnityEngine::UI::RawImage* HCLBAJIAOIP; // 0x358
		::System::Single LOCIPBPAKJF; // 0x360
		::Foundation::Coroutine::CoroutineHandle MMEHHPAFLGA; // 0x364
		::UnityEngine::Animation* DPKABGDICBH; // 0x368
		::System::String* FBEFELFBCFA; // 0x370

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void SetUIWindowSetting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER_SETUIWINDOWSETTING_OFFSET))(this);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Boolean OnInputAction(::MoleMole::InputActionEvent inputAction)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER_ONINPUTACTION_OFFSET))(this, inputAction);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Boolean __base_OnInputAction(::MoleMole::InputActionEvent P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER___BASE_ONINPUTACTION_OFFSET))(this, P0);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_SetUIWindowSetting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER___BASE_SETUIWINDOWSETTING_OFFSET))(this);
		}

		::System::Void KCDGIOEGOMA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER_KCDGIOEGOMA_OFFSET))(this);
		}

		::System::Void DEPFNJLDLMN(::System::Action* CGHIFLPNBPN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER_DEPFNJLDLMN_OFFSET))(this, CGHIFLPNBPN);
		}

		::System::Void KMMCJMPAHHJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER_KMMCJMPAHHJ_OFFSET))(this);
		}

		::System::String* ADGJCKANLMA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER_ADGJCKANLMA_OFFSET))(this);
		}

		::System::Void GDOMLOKBCDH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER_GDOMLOKBCDH_OFFSET))(this);
		}

		::System::Void JICKLCFDDNK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER_JICKLCFDDNK_OFFSET))(this);
		}

		::System::Void GKMCKMCGGDG(::LOGKGHOKKFF* FPAPGPKHLND)
		{
			return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER_GKMCKMCGGDG_OFFSET))(this, FPAPGPKHLND);
		}

		::System::Void POMBKDHEHLI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER_POMBKDHEHLI_OFFSET))(this);
		}

		::System::Void HCAICGAOOBO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER_HCAICGAOOBO_OFFSET))(this);
		}

		::System::Void DODKDDOHNAC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER_DODKDDOHNAC_OFFSET))(this);
		}

		static ::System::Boolean AMCLLMMFFAB()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER_AMCLLMMFFAB_OFFSET))();
		}

		::System::Void BFEKLAAHDHI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER_BFEKLAAHDHI_OFFSET))(this);
		}

		::System::Void GHOLMNBPKIN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILAUNCHPAGECONTROLLER_GHOLMNBPKIN_OFFSET))(this);
		}
	};
}
