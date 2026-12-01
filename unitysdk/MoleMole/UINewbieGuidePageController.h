#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAOKIEMIOFE.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"

class AHPJEJLKMMM;
class CIOBKHCEIKA;
class EECLHGJJHON;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIWidgetController; }
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_DNFFMLGIFNO_OFFSET UNITYSDK_OFFSET(0x1A5B5C90)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1A5B5100)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_IHDDIAJBNKG_OFFSET UNITYSDK_OFFSET(0x1A5B74D0)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONCLICKJUMPLEVELREWARDPAGE_OFFSET UNITYSDK_OFFSET(0x1A5B6DC0)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONCLICKOPENEXPSTRONGERDIALOG_OFFSET UNITYSDK_OFFSET(0x1A5B7100)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONCLICKOPENFILMSTRONGERDIALOG_OFFSET UNITYSDK_OFFSET(0x1A5B6F20)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONCLICKSWITCHROLE_OFFSET UNITYSDK_OFFSET(0x1A5B6900)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONCLICKSWTICHMISSION_OFFSET UNITYSDK_OFFSET(0x1A5B6AF0)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A5B5110)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONHIDE_OFFSET UNITYSDK_OFFSET(0x1A5B5DD0)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONNEWBIEGUIDEWELFARE_OFFSET UNITYSDK_OFFSET(0x1A5B6750)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONQUESTREWARDGET_OFFSET UNITYSDK_OFFSET(0x1A5B6890)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1A5B5D80)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A5B5E30)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A5B51A0)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A5B5890)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_OPENINITSELECTITEM_OFFSET UNITYSDK_OFFSET(0x1A5B5AD0)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_REFRESHNOWSHOWWIDGET_OFFSET UNITYSDK_OFFSET(0x1A5B6820)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_SETCONSOLEBTNSTATE_OFFSET UNITYSDK_OFFSET(0x1A5B6CE0)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_SWITCHSHOWMISSIONLIST_OFFSET UNITYSDK_OFFSET(0x1A5B5EA0)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_SWITCHSHOWROLECHOOSE_OFFSET UNITYSDK_OFFSET(0x1A5B6310)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A5B72E0)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A5B72F0)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER___BASE_ONHIDE_OFFSET UNITYSDK_OFFSET(0x1A5B7380)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1A5B7410)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A5B7420)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A5B7430)
#define MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A5B7440)

namespace MoleMole
{
	inline static constexpr unsigned int UINewbieGuidePageController_TypeDefinitionIndex = 39306;

	class UINewbieGuidePageController : public ::MoleMole::UIWindowController
	{
	public:
		::EECLHGJJHON* _view; // 0x318
		::System::Collections::Generic::List_1<::CIOBKHCEIKA*>* GLPLBIIFFIG; // 0x320
		::MoleMole::UIWidgetController* nowShowWidget; // 0x328
		::System::Collections::Generic::Dictionary_2<::EAOKIEMIOFE, ::AHPJEJLKMMM*>* widgetDict; // 0x330
		::EAOKIEMIOFE nowShowType; // 0x338
		::System::Int32 KFGLGBHDOLI; // 0x33C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONHIDE_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void OpenInitSelectItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_OPENINITSELECTITEM_OFFSET))(this);
		}

		::System::Void OnNewbieGuideWelfare(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONNEWBIEGUIDEWELFARE_OFFSET))(this, args);
		}

		::System::Void OnQuestRewardGet(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONQUESTREWARDGET_OFFSET))(this, args);
		}

		::System::Void RefreshNowShowWidget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_REFRESHNOWSHOWWIDGET_OFFSET))(this);
		}

		::System::Void OnClickSwitchRole()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONCLICKSWITCHROLE_OFFSET))(this);
		}

		::System::Void OnClickSwtichMission()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONCLICKSWTICHMISSION_OFFSET))(this);
		}

		::System::Void SwitchShowRoleChoose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_SWITCHSHOWROLECHOOSE_OFFSET))(this);
		}

		::System::Void SwitchShowMissionList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_SWITCHSHOWMISSIONLIST_OFFSET))(this);
		}

		::System::Void OnClickJumpLevelRewardPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONCLICKJUMPLEVELREWARDPAGE_OFFSET))(this);
		}

		::System::Void OnClickOpenFilmStrongerDialog()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONCLICKOPENFILMSTRONGERDIALOG_OFFSET))(this);
		}

		::System::Void OnClickOpenExpStrongerDialog()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_ONCLICKOPENEXPSTRONGERDIALOG_OFFSET))(this);
		}

		::System::Void SetConsoleBtnState(::System::Boolean consolAState, ::System::Boolean closeState, ::System::Boolean cancelState)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_SETCONSOLEBTNSTATE_OFFSET))(this, consolAState, closeState, cancelState);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER___BASE_ONHIDE_OFFSET))(this);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void DNFFMLGIFNO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_DNFFMLGIFNO_OFFSET))(this);
		}

		::System::Void IHDDIAJBNKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEPAGECONTROLLER_IHDDIAJBNKG_OFFSET))(this);
		}
	};
}
