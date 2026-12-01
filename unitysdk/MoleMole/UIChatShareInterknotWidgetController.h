#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ScrollViewItemWidgetController.h"

class DPMLLCIDFCK;
class FBHGBBPGIDE;
class HKOKFPONLOM;
class IOMBLOPLJAF;
class NLLHBJIKPAK;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIFriendChatCommonInfoUIWidgetController; }
namespace MoleMole { class UIFriendChatCommonTopUIWidgetController; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER_CBBCNBLLDHP_OFFSET UNITYSDK_OFFSET(0x1C3B2460)
#define MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER_FNAGMPJJBDE_OFFSET UNITYSDK_OFFSET(0x1C3B27C0)
#define MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER_GBGKPBNIBBM_OFFSET UNITYSDK_OFFSET(0x1C3B25A0)
#define MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER_GNCDKLJKMCL_OFFSET UNITYSDK_OFFSET(0x1C3B1C20)
#define MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER_IFPPOFBCCHB_OFFSET UNITYSDK_OFFSET(0x1C3B1550)
#define MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER_OCGNAKJKNFA_OFFSET UNITYSDK_OFFSET(0x1C3B1D40)
#define MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C3B1340)
#define MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x1C3B1450)
#define MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C3B13D0)
#define MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C3B11E0)
#define MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3B19C0)
#define MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C3B19D0)
#define MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x1C3B1A60)
#define MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C3B1B00)
#define MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C3B1B90)

namespace MoleMole
{
	inline static constexpr unsigned int UIChatShareInterknotWidgetController_TypeDefinitionIndex = 96527;

	class UIChatShareInterknotWidgetController : public ::MoleMole::ScrollViewItemWidgetController
	{
	public:
		::HKOKFPONLOM* _view; // 0x2E8
		::MoleMole::UIFriendChatCommonInfoUIWidgetController* CPACBEPODAH; // 0x2F0
		::MoleMole::UIFriendChatCommonTopUIWidgetController* FHAHIGIINPL; // 0x2F8
		::NLLHBJIKPAK* KBNECEEOMFB; // 0x300
		::IOMBLOPLJAF* BMGHOAPOMMH; // 0x308
		::System::Boolean IPKNLBOJELL; // 0x310

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void OnScrollItemUpdate(::System::Int32 index, ::System::Object* data, ::System::Boolean init)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET))(this, index, data, init);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnScrollItemUpdate(::System::Int32 P0, ::System::Object* P1, ::System::Boolean P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET))(this, P0, P1, P2);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void GNCDKLJKMCL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER_GNCDKLJKMCL_OFFSET))(this);
		}

		::System::Void IFPPOFBCCHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER_IFPPOFBCCHB_OFFSET))(this);
		}

		::System::Void CBBCNBLLDHP(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER_CBBCNBLLDHP_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::String* GBGKPBNIBBM(::System::UInt32 OCALJOFKOIG)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER_GBGKPBNIBBM_OFFSET))(this, OCALJOFKOIG);
		}

		::System::Void OCGNAKJKNFA(::FBHGBBPGIDE* PIMANALKLIF, ::FBHGBBPGIDE* KDJEDMMAIGH, ::UnityEngine::UI::Extension::UILocalizationText* NPLPNBBDKJE, ::FBHGBBPGIDE* HIHPNKOBGPN, ::UnityEngine::GameObject* EAFJLMMECON, ::UnityEngine::UI::Extension::UILocalizationText* HGLLDDKLFMH, ::UnityEngine::UI::Extension::UILocalizationText* NMBBLPPDBPH, ::UnityEngine::UI::Extension::UILocalizationText* NEMKIJAJPDC, ::UnityEngine::UI::Extension::UILocalizationText* MIGHDCFJODE, ::DPMLLCIDFCK* EABBDHFIMBC)
		{
			return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::FBHGBBPGIDE*, ::UnityEngine::UI::Extension::UILocalizationText*, ::FBHGBBPGIDE*, ::UnityEngine::GameObject*, ::UnityEngine::UI::Extension::UILocalizationText*, ::UnityEngine::UI::Extension::UILocalizationText*, ::UnityEngine::UI::Extension::UILocalizationText*, ::UnityEngine::UI::Extension::UILocalizationText*, ::DPMLLCIDFCK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER_OCGNAKJKNFA_OFFSET))(this, PIMANALKLIF, KDJEDMMAIGH, NPLPNBBDKJE, HIHPNKOBGPN, EAFJLMMECON, HGLLDDKLFMH, NMBBLPPDBPH, NEMKIJAJPDC, MIGHDCFJODE, EABBDHFIMBC);
		}

		::System::String* FNAGMPJJBDE()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATSHAREINTERKNOTWIDGETCONTROLLER_FNAGMPJJBDE_OFFSET))(this);
		}
	};
}
