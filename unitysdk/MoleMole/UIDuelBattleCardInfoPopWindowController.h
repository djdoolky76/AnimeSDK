#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"

class AMPCGOCGHIP;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UILinkTermCollector; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER_CDKOKJLMEFG_OFFSET UNITYSDK_OFFSET(0x19474EE0)
#define MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x19474930)
#define MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER_LIFFJOLFAJC_OFFSET UNITYSDK_OFFSET(0x19475A60)
#define MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x194753D0)
#define MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x19475460)
#define MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x19474940)
#define MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x19474C80)
#define MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x19475880)
#define MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x19475920)
#define MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x194759B0)
#define MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x194759C0)
#define MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x194759D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIDuelBattleCardInfoPopWindowController_TypeDefinitionIndex = 57384;

	class UIDuelBattleCardInfoPopWindowController : public ::MoleMole::UIWindowController
	{
	public:
		::AMPCGOCGHIP* _view; // 0x318
		::MoleMole::UILinkTermCollector* OFEDFPCCEJG; // 0x320
		::System::Collections::Generic::Dictionary_2<::MoleMole::MonoGamepadSelectable*, ::UnityEngine::Transform*>* AGBMIEGPCBP; // 0x328

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void LIFFJOLFAJC(::UnityEngine::GameObject* NLIGAOIEMNM, ::System::Int32 BIOCAHKFBAA, ::System::Object* PHHDCIKMJBO, ::System::Boolean KFCMIHLANGL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER_LIFFJOLFAJC_OFFSET))(this, NLIGAOIEMNM, BIOCAHKFBAA, PHHDCIKMJBO, KFCMIHLANGL);
		}

		::System::Void CDKOKJLMEFG(::System::Boolean CDBPGMMLGIP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDUELBATTLECARDINFOPOPWINDOWCONTROLLER_CDKOKJLMEFG_OFFSET))(this, CDBPGMMLGIP);
		}
	};
}
