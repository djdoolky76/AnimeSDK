#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHMFIAFBIPD.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class CFNPBPNLLPN;
class ELELPCFDMLJ;
class FBONEEMCDEG;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIHollowMiniEventWidgetController_Context; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine::UI { class Image; }

#define MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER_AHJKIFLKKND_OFFSET UNITYSDK_OFFSET(0x1A2C8020)
#define MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER_COBIAGIGPAP_OFFSET UNITYSDK_OFFSET(0x1A2C6E20)
#define MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER_KEFNJFBPPGI_OFFSET UNITYSDK_OFFSET(0x1A2C86F0)
#define MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A2C6AD0)
#define MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A2C81C0)
#define MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A2C6250)
#define MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A2C62B0)
#define MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER_PDNLLNBPHCB_OFFSET UNITYSDK_OFFSET(0x1A2C6B60)
#define MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0x1A2C63A0)
#define MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1A2C8150)
#define MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A2C8340)
#define MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A2C84B0)
#define MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A2C8540)
#define MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A2C85D0)
#define MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A2C8660)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowMiniEventWidgetController_TypeDefinitionIndex = 67678;

	class UIHollowMiniEventWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		// static const ::System::Single BCKDKKJDPOG; // 0x0
		// static const ::System::Single BOKFAKLKKOB; // 0x0
		::FBONEEMCDEG* _view; // 0x2B8
		::MoleMole::UIHollowMiniEventWidgetController_Context* CKBOMHMGDEE; // 0x2C0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::CFNPBPNLLPN*>* OGHPOBGEKCK; // 0x2C8
		::System::Single FIPGGBPFPGN; // 0x2D0
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* GNCCLDCACGB; // 0x2D8
		::ELELPCFDMLJ* EOAJNBLDMMM; // 0x2E0
		::MHMFIAFBIPD State; // 0x2E8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void RefreshView(::MoleMole::UIHollowMiniEventWidgetController_Context* context)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIHollowMiniEventWidgetController_Context*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER_REFRESHVIEW_OFFSET))(this, context);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void PDNLLNBPHCB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER_PDNLLNBPHCB_OFFSET))(this);
		}

		::System::Void COBIAGIGPAP(::System::Int32 EPBHLIDDMMG, ::System::Boolean& JCPLDLELOKB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER_COBIAGIGPAP_OFFSET))(this, EPBHLIDDMMG, JCPLDLELOKB);
		}

		::System::Boolean KEFNJFBPPGI(::UnityEngine::UI::Image* BJHEMCAHKIE, ::System::String* GJAIDBBKNBF, ::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UI::Image*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER_KEFNJFBPPGI_OFFSET))(this, BJHEMCAHKIE, GJAIDBBKNBF, BIOCAHKFBAA);
		}

		::System::Void AHJKIFLKKND()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMINIEVENTWIDGETCONTROLLER_AHJKIFLKKND_OFFSET))(this);
		}
	};
}
