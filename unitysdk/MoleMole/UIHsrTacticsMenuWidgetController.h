#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class NGOEJELAKMJ;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIHsrTacticsMenuButtonWidgetController; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }

#define MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_DKILMJJBDCG_OFFSET UNITYSDK_OFFSET(0x1A2CDED0)
#define MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_EJDBLMEFCPG_OFFSET UNITYSDK_OFFSET(0x1A2CE080)
#define MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_HBKDOHPLMDI_OFFSET UNITYSDK_OFFSET(0x1A2CE2F0)
#define MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A2CD5D0)
#define MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_ONHIDE_OFFSET UNITYSDK_OFFSET(0x1A2CD450)
#define MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1A2CD170)
#define MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A2CD660)
#define MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A2CCCF0)
#define MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A2CD100)
#define MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_PLAYFADEINANIMATION_OFFSET UNITYSDK_OFFSET(0x1A2CD9A0)
#define MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_PLAYFADEOUTANIMATION_OFFSET UNITYSDK_OFFSET(0x1A2CD910)
#define MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_PLJKGEHDKJA_OFFSET UNITYSDK_OFFSET(0x1A2CE170)
#define MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_SETBTNALLOWED_OFFSET UNITYSDK_OFFSET(0x1A2CDA30)
#define MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A2CDA80)
#define MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A2CDB60)
#define MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER___BASE_ONHIDE_OFFSET UNITYSDK_OFFSET(0x1A2CDBF0)
#define MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1A2CDC80)
#define MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A2CDD20)
#define MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A2CDDB0)
#define MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A2CDE40)

namespace MoleMole
{
	inline static constexpr unsigned int UIHsrTacticsMenuWidgetController_TypeDefinitionIndex = 45228;

	class UIHsrTacticsMenuWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::NGOEJELAKMJ* _view; // 0x2B8
		::UnityEngine::Animation* EEDICMCFAJH; // 0x2C0
		::System::Collections::Generic::List_1<::MoleMole::UIHsrTacticsMenuButtonWidgetController*>* NCDJFLENMPM; // 0x2C8
		::System::Boolean FCENDLLHGEC; // 0x2D0
		::System::Boolean BJGBCINBBDD; // 0x2D1
		::System::Boolean ALMBKBMAOIB; // 0x2D2

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_ONHIDE_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void PlayFadeOutAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_PLAYFADEOUTANIMATION_OFFSET))(this);
		}

		::System::Void PlayFadeInAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_PLAYFADEINANIMATION_OFFSET))(this);
		}

		::System::Void SetBtnAllowed(::System::Boolean allowed)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_SETBTNALLOWED_OFFSET))(this, allowed);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER___BASE_ONHIDE_OFFSET))(this);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void DKILMJJBDCG(::System::String* CIPHDCBBIKH)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_DKILMJJBDCG_OFFSET))(this, CIPHDCBBIKH);
		}

		::System::Boolean EJDBLMEFCPG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_EJDBLMEFCPG_OFFSET))(this);
		}

		::System::Void PLJKGEHDKJA(::System::Boolean MHEENCFDFJP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_PLJKGEHDKJA_OFFSET))(this, MHEENCFDFJP);
		}

		::System::Void HBKDOHPLMDI(::System::Boolean BICMFABJHLH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMENUWIDGETCONTROLLER_HBKDOHPLMDI_OFFSET))(this, BICMFABJHLH);
		}
	};
}
