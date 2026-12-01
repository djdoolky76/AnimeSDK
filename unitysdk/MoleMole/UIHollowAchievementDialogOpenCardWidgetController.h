#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/PBGMJLKMNAL.h"

class GPMEOMJIAFN;
class KPCGFLEIAME;
class LLCDNGJDBDO;
namespace MoleMole { class UIBadgeItemIconWidgetChildWindowController; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIHollowAchievementCardWidgetV2WidgetController; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UITabButton; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_BFLANLEGLML_OFFSET UNITYSDK_OFFSET(0x1C2225D0)
#define MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_ENCGEPJEOKF_OFFSET UNITYSDK_OFFSET(0x1C2215F0)
#define MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_GETBADGEMAP_OFFSET UNITYSDK_OFFSET(0x1C221BC0)
#define MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_GETCARDLIST_OFFSET UNITYSDK_OFFSET(0x1C222010)
#define MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_GET_HOTSWITCHROOTLAYERSTATE_OFFSET UNITYSDK_OFFSET(0x1C2211B0)
#define MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1C2211C0)
#define MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_IIKBNMNFHPF_OFFSET UNITYSDK_OFFSET(0x1C2224F0)
#define MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C2213E0)
#define MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C2211D0)
#define MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C221470)
#define MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_PBEFPOEAHEK_OFFSET UNITYSDK_OFFSET(0x1C222410)
#define MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C2220A0)
#define MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C2222E0)
#define MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C222370)
#define MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C222380)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowAchievementDialogOpenCardWidgetController_TypeDefinitionIndex = 84061;

	class UIHollowAchievementDialogOpenCardWidgetController : public ::MoleMole::UIWindowController
	{
	public:
		::GPMEOMJIAFN* _view; // 0x318
		::MoleMole::UIHollowAchievementCardWidgetV2WidgetController* FMEJGAHPNPM; // 0x320
		::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* OLIMFNEDIOH; // 0x328
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*>* EJEPKICOMMH; // 0x330
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::UIBadgeItemIconWidgetChildWindowController*>* AEDBHGDOIEP; // 0x338
		::System::Collections::Generic::List_1<::System::String*>* BLOENAKDFOK; // 0x340
		::UnityEngine::UI::Extension::UITabButtonGroup* PCLFCKOCMLJ; // 0x348
		::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* cardList; // 0x350
		::System::Int32 KIIBMJHNODP; // 0x358
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::UI::Extension::UITabButton*>* NFBJDCOGGAH; // 0x360

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::PBGMJLKMNAL get_HotSwitchRootLayerState()
		{
			return ((::PBGMJLKMNAL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_GET_HOTSWITCHROOTLAYERSTATE_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::KPCGFLEIAME* GetBadgeMap()
		{
			return ((::KPCGFLEIAME*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_GETBADGEMAP_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* GetCardList(::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* rawCards)
		{
			return ((::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_GETCARDLIST_OFFSET))(this, rawCards);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void PBEFPOEAHEK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_PBEFPOEAHEK_OFFSET))(this);
		}

		::System::Void ENCGEPJEOKF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_ENCGEPJEOKF_OFFSET))(this);
		}

		::System::Void IIKBNMNFHPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_IIKBNMNFHPF_OFFSET))(this);
		}

		::System::Void BFLANLEGLML(::System::String* EDLHIBBHHIK)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWACHIEVEMENTDIALOGOPENCARDWIDGETCONTROLLER_BFLANLEGLML_OFFSET))(this, EDLHIBBHHIK);
		}
	};
}
