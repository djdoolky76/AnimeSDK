#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIHandBookPopWindowController_EHandBookTab.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/PBGMJLKMNAL.h"

class DFLLCJBKKAB;
class JCLOKDEPJPI;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIDailyQuestHandBookWidgetController; }
namespace MoleMole { class UIGeneralNewHintWidgetController; }
namespace MoleMole { class UIGeneralPopUpHintWidgetController; }
namespace MoleMole { class UIHandBookConsumePanelWidgetController; }
namespace MoleMole { class UIHandBookManualWidgetController; }
namespace MoleMole { class UIHandBookPrimerWidgetController; }
namespace MoleMole { class UIHandBookTacticsWidgetController; }
namespace MoleMole { class UIWidgetController; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_AMKAJOOKGDB_OFFSET UNITYSDK_OFFSET(0x1CDBEAC0)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_DGNEBCOHOLA_OFFSET UNITYSDK_OFFSET(0x1CDC0230)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_DJKHLELAJPH_OFFSET UNITYSDK_OFFSET(0x1CDC1210)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_DKGACDDEFFL_OFFSET UNITYSDK_OFFSET(0x1CDC0B00)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_DLHHFBPPNEK_OFFSET UNITYSDK_OFFSET(0x1CDC0B10)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_GETTACTICS_OFFSET UNITYSDK_OFFSET(0x1CDBF730)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_GET_HOTSWITCHROOTLAYERSTATE_OFFSET UNITYSDK_OFFSET(0x1CDBC7D0)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1CDBC7E0)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_HALDFIHNLFJ_OFFSET UNITYSDK_OFFSET(0x1CDBFD10)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_ICBLNEIBOPI_OFFSET UNITYSDK_OFFSET(0x1CDBD740)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_ISNEWBIERUNNINGANYPLATFORM_OFFSET UNITYSDK_OFFSET(0x1CDBF780)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_JCGHBNNGBLI_OFFSET UNITYSDK_OFFSET(0x1CDC0240)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_JMKKHGIOPBD_OFFSET UNITYSDK_OFFSET(0x1CDBE980)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_LCMMFIKAPLC_OFFSET UNITYSDK_OFFSET(0x1CDC0D80)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_LEGNIFAGKCN_OFFSET UNITYSDK_OFFSET(0x1CDC1220)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_LIIFPJECKDF_OFFSET UNITYSDK_OFFSET(0x1CDC08C0)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_MBBDDIBOEDL_OFFSET UNITYSDK_OFFSET(0x1CDC0730)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_MDOBKMJMGHG_OFFSET UNITYSDK_OFFSET(0x1CDBF4F0)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_NDHIEEIOCPH_OFFSET UNITYSDK_OFFSET(0x1CDC1230)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_NLEGDCOMMCL_OFFSET UNITYSDK_OFFSET(0x1CDBE090)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1CDBF1F0)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1CDBE200)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1CDBF280)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1CDBC7F0)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1CDBE360)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_PEBMAFBLNKN_OFFSET UNITYSDK_OFFSET(0x1CDC0BB0)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_SETREWARDINPUTKEYHINT_OFFSET UNITYSDK_OFFSET(0x1CDBF640)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_SETUIWINDOWSETTING_OFFSET UNITYSDK_OFFSET(0x1CDBF6D0)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CDBF920)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1CDBF800)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1CDBFB30)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1CDBFBC0)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1CDBFBD0)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1CDBFBE0)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1CDBFBF0)
#define MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER___BASE_SETUIWINDOWSETTING_OFFSET UNITYSDK_OFFSET(0x1CDBFC80)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookPopWindowController_TypeDefinitionIndex = 77476;

	class UIHandBookPopWindowController : public ::MoleMole::UIWindowController
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::Object*>** StaticGet_CBEDKGDGAAM()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookPopWindowController_TypeDefinitionIndex)->GetStaticField(0x53700);
		}
		// static const ::System::Int32 HB_NORMAL_NEWBIE_ID = 0x41; // 0x0
		// static const ::System::Int32 HB_NORMAL_NEWBIE_CONSOLE_ID = 0x429; // 0x0
		// static const ::System::Int32 HB_NORMAL_NEWBIE_PC_ID = 0x811; // 0x0
		// static const ::System::Int32 HB_Proxy_NEWBIE_ID = 0x91; // 0x0
		// static const ::System::Int32 HB_Proxy_NEWBIE_CONSOLE_ID = 0x479; // 0x0
		// static const ::System::Int32 HB_Proxy_NEWBIE_PC_ID = 0x861; // 0x0
		// static const ::System::Int32 HB_HARD_NEWBIE_ID = 0x92; // 0x0
		// static const ::System::Int32 HB_HARD_NEWBIE_CONSOLE_ID = 0x47A; // 0x0
		// static const ::System::Int32 HB_HARD_NEWBIE_PC_ID = 0x862; // 0x0
		// static const ::System::Int32 HB_DAILYBOSS_NEWBIE_ID = 0x97; // 0x0
		// static const ::System::Int32 HB_DAILYBOSS_NEWBIE_CONSOLE_ID = 0x47F; // 0x0
		// static const ::System::Int32 HB_DAILYBOSS_NEWBIE_PC_ID = 0x867; // 0x0
		// static const ::System::Int32 HB_TEMPLE_NEWBIE_ID = 0xE0; // 0x0
		// static const ::System::Int32 HB_TEMPLE_NEWBIE_CONSOLE_ID = 0x4C8; // 0x0
		// static const ::System::Int32 HB_TEMPLE_NEWBIE_PC_ID = 0x8B0; // 0x0
		// static const ::System::Int32 AntiqueNewbieId = 0x11C; // 0x0
		// static const ::System::Int32 AntiqueNewbieConsoleId = 0x504; // 0x0
		// static const ::System::Int32 AntiqueNewbiePcId = 0x8EC; // 0x0
		// static const ::System::Int32 BangbooMicroWebNewbieId = 0x152; // 0x0
		// static const ::System::Int32 BangbooMicroWebNewbieConsoleId = 0x53A; // 0x0
		// static const ::System::Int32 BangbooMicroWebNewbiePcId = 0x922; // 0x0
		// static const ::System::Int32 HB_RAB_NEWBIE_ID = 0x139; // 0x0
		// static const ::System::Int32 HB_RAB_NEWBIE_PC_ID = 0x909; // 0x0
		// static const ::System::Int32 HB_RAB_NEWBIE_CONSOLE_ID = 0x521; // 0x0
		// static const ::System::Int32 IJLAHNLKNFA = 0x7; // 0x0
		// static const ::System::Int32 EKDJKCBIAEO = 0x8; // 0x0
		::DFLLCJBKKAB* _view; // 0x318
		::System::Collections::Generic::HashSet_1<::System::Int32>* IGKPCJHNCEM; // 0x320
		::JCLOKDEPJPI* CLKFJMHOCJP; // 0x328
		::MoleMole::UIGeneralPopUpHintWidgetController* PLPBICBMAEM; // 0x330
		::MoleMole::UIGeneralNewHintWidgetController* LOFCHODBFHC; // 0x338
		::MoleMole::UIHandBookManualWidgetController* HGJPCKAABEH; // 0x340
		::MoleMole::UIHandBookManualWidgetController* BGCMCGKDGII; // 0x348
		::MoleMole::UIDailyQuestHandBookWidgetController* KMDOPOGMCMI; // 0x350
		::MoleMole::UIHandBookTacticsWidgetController* CKOOKBKBEMP; // 0x358
		::MoleMole::UIHandBookPrimerWidgetController* MJMNJOBFNGK; // 0x360
		::MoleMole::UIHandBookConsumePanelWidgetController* LILPGCMILPC; // 0x368
		::System::Collections::Generic::List_1<::MoleMole::UIWidgetController*>* IOJMJKNGGKL; // 0x370
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::Il2CppArray<::MonoUITableScrollV2*>*>* EPDJOGCLJAL; // 0x378
		::System::Int32 JDJAKGGHBBL; // 0x380

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER__CCTOR_OFFSET))();
		}

		::PBGMJLKMNAL get_HotSwitchRootLayerState()
		{
			return ((::PBGMJLKMNAL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_GET_HOTSWITCHROOTLAYERSTATE_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void SetRewardInputKeyHint(::System::Boolean isHint)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_SETREWARDINPUTKEYHINT_OFFSET))(this, isHint);
		}

		::System::Void SetUIWindowSetting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_SETUIWINDOWSETTING_OFFSET))(this);
		}

		::MoleMole::UIHandBookTacticsWidgetController* GetTactics()
		{
			return ((::MoleMole::UIHandBookTacticsWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_GETTACTICS_OFFSET))(this);
		}

		static ::System::Boolean IsNewbieRunningAnyPlatform(::System::Int32 mobileId, ::System::Int32 consoleId, ::System::Int32 pcId)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_ISNEWBIERUNNINGANYPLATFORM_OFFSET))(mobileId, consoleId, pcId);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void __base_SetUIWindowSetting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER___BASE_SETUIWINDOWSETTING_OFFSET))(this);
		}

		::System::Void NLEGDCOMMCL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_NLEGDCOMMCL_OFFSET))(this);
		}

		::Il2CppArray<::MonoUITableScrollV2*>* HALDFIHNLFJ(::System::Int32 IGDADEKCFMG)
		{
			return ((::Il2CppArray<::MonoUITableScrollV2*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_HALDFIHNLFJ_OFFSET))(this, IGDADEKCFMG);
		}

		::System::Void DGNEBCOHOLA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_DGNEBCOHOLA_OFFSET))(this);
		}

		::System::Void MBBDDIBOEDL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_MBBDDIBOEDL_OFFSET))(this);
		}

		::System::Void JCGHBNNGBLI(::System::Int32 IGDADEKCFMG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_JCGHBNNGBLI_OFFSET))(this, IGDADEKCFMG);
		}

		::System::Void DKGACDDEFFL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_DKGACDDEFFL_OFFSET))(this);
		}

		::System::Void MDOBKMJMGHG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_MDOBKMJMGHG_OFFSET))(this);
		}

		::System::Boolean DLHHFBPPNEK(::System::Int32 IGDADEKCFMG)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_DLHHFBPPNEK_OFFSET))(this, IGDADEKCFMG);
		}

		::System::Void LCMMFIKAPLC(::System::EventArgs* MIEGNJFBCIO)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_LCMMFIKAPLC_OFFSET))(this, MIEGNJFBCIO);
		}

		::System::Void DJKHLELAJPH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_DJKHLELAJPH_OFFSET))(this);
		}

		::System::Boolean PEBMAFBLNKN(::System::Int32 IGDADEKCFMG)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_PEBMAFBLNKN_OFFSET))(this, IGDADEKCFMG);
		}

		::System::Void LIIFPJECKDF(::MoleMole::UIHandBookPopWindowController_EHandBookTab FOJIOOKFAGL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIHandBookPopWindowController_EHandBookTab))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_LIIFPJECKDF_OFFSET))(this, FOJIOOKFAGL);
		}

		::System::Void LEGNIFAGKCN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_LEGNIFAGKCN_OFFSET))(this);
		}

		::System::Void NDHIEEIOCPH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_NDHIEEIOCPH_OFFSET))(this);
		}

		::System::Void AMKAJOOKGDB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_AMKAJOOKGDB_OFFSET))(this);
		}

		::System::Void ICBLNEIBOPI(::System::EventArgs* OOFOCBNMLHG)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_ICBLNEIBOPI_OFFSET))(this, OOFOCBNMLHG);
		}

		::MoleMole::UIHandBookPopWindowController_EHandBookTab JMKKHGIOPBD(::MoleMole::UIHandBookPopWindowController_EHandBookTab IHNBCIPIFGB)
		{
			return ((::MoleMole::UIHandBookPopWindowController_EHandBookTab(*)(::PVOID, ::MoleMole::UIHandBookPopWindowController_EHandBookTab))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPOPWINDOWCONTROLLER_JMKKHGIOPBD_OFFSET))(this, IHNBCIPIFGB);
		}
	};
}
